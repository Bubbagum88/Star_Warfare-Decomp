// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIFont_o* UILabel__get_font (UILabel_o* __this, const MethodInfo* method);
// RVA 0x45f68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIFont * UILabel::get_font(UILabel *__this,void *method)

{
  return __this->mFont;
}



// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x45f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_font(UILabel *__this,UIFont *value,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  UnityEngine_Material *pUVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mFont = value;
    pUVar3 = (UnityEngine_Material *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00049fda;
      pUVar3 = UIFont::get_material(__this->mFont,method_00);
    }
    if (__this == (UILabel *)0x0) {
LAB_00049fda:
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(iVar2 + 0x34) = 1;
      *(undefined1 *)(iVar2 + 0x38) = 1;
      return;
    }
    func_0x00e97d5c(&uStack_1c,5,__this);
    (*(code *)*puStack_18)(uStack_1c,pUVar3);
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
    func_0x00e97d5c(&uStack_1c,8,__this);
    (*(code *)*puStack_18)(uStack_1c);
  }
  return;
}



// void UILabel__set_supportEncoding (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4ddc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_supportEncoding(UILabel *__this,bool value,void *method)

{
  if (__this->mEncoding == value) {
    return;
  }
  __this->mEncoding = value;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (value) {
    __this->mPassword = false;
  }
  return;
}



// void UILabel__set_text (UILabel_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4de5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_text(UILabel *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  System_String *a;
  
  if (cRam0141c288 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c288 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  a = __this->mText;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (bVar2) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar2) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      __this->mText = (void *)**(undefined4 **)(iVar3 + 0x50);
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this->mText = value;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  return;
}



// void UILabel__set_showLastPasswordChar (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_showLastPasswordChar(UILabel *__this,bool value,void *method)

{
  if (__this->mShowLastChar != value) {
    __this->mShowLastChar = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// System_String_o* UILabel__get_text (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4e0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_text(UILabel *__this,void *method)

{
  return __this->mText;
}



// void UILabel__set_password (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4e0c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_password(UILabel *__this,bool value,void *method)

{
  if (__this->mPassword == value) {
    return;
  }
  if (value) {
    __this->mMaxLineCount = 1;
    __this->mEncoding = false;
  }
  __this->mPassword = value;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  return;
}



// bool UILabel__get_multiLine (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_multiLine(UILabel *__this,void *method)

{
  return __this->mMaxLineCount != 1;
}



// bool UILabel__get_shrinkToFit (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_shrinkToFit(UILabel *__this,void *method)

{
  return __this->mShrinkToFit;
}



// int32_t UILabel__get_lineWidth (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f128

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_lineWidth(UILabel *__this,void *method)

{
  return __this->mMaxLineWidth;
}



// void UILabel___ctor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f30c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::_ctor(UILabel *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uStack_44;
  float fStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c280 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c280 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  __this->mText = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->mEncoding = true;
  UnityEngine.Color::get_black(&uStack_24,(void *)0x0);
  (__this->mEffectColor).r = (float)(undefined4)uStack_24;
  (__this->mEffectColor).g = (float)uStack_24._4_4_;
  (__this->mEffectColor).b = (float)(undefined4)uStack_1c;
  (__this->mEffectColor).a = (float)uStack_1c._4_4_;
  __this->mSymbols = 1;
  UnityEngine.Vector2::get_one(&fStack_2c,(void *)0x0);
  (__this->mEffectDistance).x = fStack_2c;
  (__this->mEffectDistance).y = fStack_28;
  __this->mMultiline = true;
  __this->mShouldBeProcessed = true;
  UnityEngine.Vector3::get_one(&uStack_38,(void *)0x0);
  (__this->mLastScale).z = fStack_30;
  puVar1 = PTR_DAT_0127c380;
  (__this->mLastScale).x = (float)(undefined4)uStack_38;
  (__this->mLastScale).y = (float)uStack_38._4_4_;
  __this->mLastText = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  __this->mLastEncoding = true;
  UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
  (__this->mSize).z = fStack_3c;
  (__this->mSize).x = (float)(undefined4)uStack_44;
  (__this->mSize).y = (float)uStack_44._4_4_;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}



// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_hasChanged(UILabel *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_String *b;
  System_String *a;
  
  if (cRam0141c284 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c284 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->mShouldBeProcessed == false) {
    b = __this->mText;
    a = __this->mLastText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,b,(void *)0x0);
    if ((((!bVar1) && (__this->mLastWidth == __this->mMaxLineWidth)) &&
        (__this->mLastEncoding == __this->mEncoding)) &&
       (((__this->mLastCount == __this->mMaxLineCount && (__this->mLastPass == __this->mPassword))
        && (__this->mLastShow == __this->mShowLastChar)))) {
      return __this->mLastEffect != __this->mEffectStyle;
    }
  }
  return true;
}



// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_hasChanged(UILabel *__this,bool value,void *method)

{
  if (value) {
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
    return;
  }
  __this->mShouldBeProcessed = false;
  __this->mLastText = __this->mText;
  __this->mLastWidth = __this->mMaxLineWidth;
  __this->mLastEncoding = __this->mEncoding;
  __this->mLastCount = __this->mMaxLineCount;
  __this->mLastPass = __this->mPassword;
  __this->mLastShow = __this->mShowLastChar;
  __this->mLastEffect = __this->mEffectStyle;
  return;
}



// bool UILabel__get_supportEncoding (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_supportEncoding(UILabel *__this,void *method)

{
  return __this->mEncoding;
}



// int32_t UILabel__get_symbolStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_symbolStyle(UILabel *__this,void *method)

{
  return __this->mSymbols;
}



// void UILabel__set_symbolStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f51c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_symbolStyle(UILabel *__this,int value,void *method)

{
  if (__this->mSymbols != value) {
    __this->mSymbols = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// void UILabel__set_lineWidth (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_lineWidth(UILabel *__this,int value,void *method)

{
  if (__this->mMaxLineWidth != value) {
    __this->mMaxLineWidth = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// void UILabel__set_multiLine (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f548

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_multiLine(UILabel *__this,bool value,void *method)

{
  uint uVar1;
  
  uVar1 = (uint)value;
  if ((__this->mMaxLineCount != 1) == uVar1) {
    return;
  }
  __this->mMaxLineCount = uVar1 ^ 1;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (uVar1 == 1) {
    __this->mPassword = false;
  }
  return;
}



// int32_t UILabel__get_maxLineCount (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_maxLineCount(UILabel *__this,void *method)

{
  return __this->mMaxLineCount;
}



// void UILabel__set_maxLineCount (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_maxLineCount(UILabel *__this,int value,void *method)

{
  int iVar1;
  
  if (__this->mMaxLineCount == value) {
    return;
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,value,0,(void *)0x0);
  __this->mMaxLineCount = iVar1;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (value == 1) {
    __this->mPassword = false;
  }
  return;
}



// bool UILabel__get_password (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_password(UILabel *__this,void *method)

{
  return __this->mPassword;
}



// bool UILabel__get_showLastPasswordChar (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_showLastPasswordChar(UILabel *__this,void *method)

{
  return __this->mShowLastChar;
}



// int32_t UILabel__get_effectStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_effectStyle(UILabel *__this,void *method)

{
  return __this->mEffectStyle;
}



// void UILabel__set_effectStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectStyle(UILabel *__this,int value,void *method)

{
  if (__this->mEffectStyle != value) {
    __this->mEffectStyle = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// UnityEngine_Color_o UILabel__get_effectColor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UILabel::get_effectColor(UILabel *__this,void *method)

{
  UnityEngine_Color in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x8c);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x94);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}



// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x4f5f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectColor(UILabel *__this,UnityEngine_Color value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar3;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_00;
  float in_stack_00000000;
  void *apvStack_30 [4];
  
  fVar3 = value.r;
  if (cRam0141c28c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar2;
    cRam0141c28c = '\x01';
    fVar3 = extraout_s0;
  }
  apvStack_30[0] = method;
  method_00 = (void *)func_0x00e91990(fVar3,uVar2,apvStack_30);
  __this_00.g = (float)extraout_var._0_4_;
  __this_00.b = (float)extraout_var._4_4_;
  __this_00.a = (float)extraout_var._8_4_;
  __this_00.r = extraout_s0_00;
  bVar1 = UnityEngine.Color::Equals(__this_00,&__this->mEffectColor,method_00);
  if (!bVar1) {
    (__this->mEffectColor).r = (float)method;
    (__this->mEffectColor).g = in_r2;
    (__this->mEffectColor).b = in_r3;
    (__this->mEffectColor).a = in_stack_00000000;
    if (__this->mEffectStyle != 0) {
      __this->mChanged = true;
      __this->mShouldBeProcessed = true;
    }
  }
  return;
}



// UnityEngine_Vector2_o UILabel__get_effectDistance (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_effectDistance(UILabel *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xa4);
  __this->klass = *(void **)((int)method + 0xa0);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UILabel__set_effectDistance (UILabel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4f690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectDistance(UILabel *__this,UnityEngine_Vector2 value,void *method)

{
  bool bVar1;
  float in_r2;
  UnityEngine_Vector2 in_d1;
  
  bVar1 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,value,in_d1,(void *)(__this->mEffectDistance).x);
  if (bVar1) {
    (__this->mEffectDistance).x = (float)method;
    (__this->mEffectDistance).y = in_r2;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// void UILabel__set_shrinkToFit (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_shrinkToFit(UILabel *__this,bool value,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (__this->mShrinkToFit == value) {
    return;
  }
  __this->mShrinkToFit = value;
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->mMaxLineWidth),0,0,0,0x20);
  if (0.0 < (float)uVar1) {
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}



// System_String_o* UILabel__get_processedText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_processedText(UILabel *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  char cVar2;
  char cVar3;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  UnityEngine_Transform *pUVar10;
  UIWidget *pUVar11;
  undefined4 uVar12;
  int iVar13;
  System_String *pSVar14;
  void *pvVar15;
  UIGeometry *extraout_r0;
  int iVar16;
  System_String *extraout_r0_00;
  System_String *extraout_r0_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UILabel *__this_01;
  void *method_06;
  void *method_07;
  undefined1 encoding;
  UnityEngine_Material *pUVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  UIFont *__this_02;
  UIFont *pUVar20;
  UIFont *pUVar21;
  undefined *puVar22;
  float fVar23;
  byte bVar24;
  float extraout_s0;
  float extraout_s0_00;
  float fVar25;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar26;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s4;
  float y;
  float y_00;
  float extraout_s5;
  float z;
  float z_00;
  float fVar27;
  undefined8 unaff_d8;
  UIGeometry *pUVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 rhs;
  undefined1 auStackY_12c [12];
  undefined *puStackY_120;
  float fStackY_11c;
  UIWidget *pUStackY_118;
  undefined4 uStackY_114;
  int ***pppiStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined *puStackY_100;
  UIFont *pUStackY_fc;
  int **ppiStackY_f8;
  undefined4 uStackY_f4;
  uint symbolStyle;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  void *pvStack_bc;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [24];
  UnityEngine_Transform UStack_90;
  int *piStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar22 = (undefined *)(__this->mLastScale).y;
  fVar23 = (__this->mLastScale).z;
  pUVar1 = &__this->mLastScale;
  __this_02 = (UIFont *)pUVar1->x;
  pUVar10 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar10);
    pvStack_48 = UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_44 = uStack_28;
    uStack_40 = iStack_24;
    uStack_3c = 0;
    rhs.y = (float)extraout_s4;
    rhs.x = (float)extraout_s3;
    rhs.z = extraout_s5;
    bVar9 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar5,rhs,__this_02);
    pvVar15 = extraout_r1;
    if (!bVar9) {
LAB_0005376a:
      bVar9 = get_hasChanged(__this,pvVar15);
      if (bVar9) {
        ProcessText(__this,method_00);
      }
      return __this->mProcessedText;
    }
    pUVar10 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale(&UStack_38,pUVar10);
      (__this->mLastScale).z = (float)UStack_38.m_UnityRuntimeReferenceData.instanceID;
      pUVar1->x = (float)UStack_38.klass;
      pUVar1->y = (float)UStack_38.monitor;
      __this->mShouldBeProcessed = true;
      pvVar15 = extraout_r1_00;
      goto LAB_0005376a;
    }
  }
  pUVar11 = (UIWidget *)func_0x00e899f0();
  uStack_4c = 0x5378b;
  fVar27 = extraout_s0;
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c294 == '\0') {
    __this_02 = (UIFont *)0x1;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar12;
    uVar12 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar12;
    fVar27 = extraout_s0_00;
  }
  pUVar11->mChanged = true;
  *(undefined1 *)((int)&pUVar11[1].mDiffPos.x + 1) = 0;
  puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID;
  pUVar20 = pUVar11[1].monitor;
  pUVar11[1].mDiffRot.w = (float)puVar19;
  cVar2 = *(char *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr;
  *(char *)&pUVar11[1].mDiffScale.x = cVar2;
  pUVar17 = pUVar11[1].mMat;
  pUVar11[1].mDiffScale.y = (float)pUVar17;
  cVar3 = *(char *)&pUVar11[1].mTex;
  *(char *)&pUVar11[1].mDiffScale.z = cVar3;
  *(undefined1 *)((int)&pUVar11[1].mDiffScale.z + 1) = *(undefined1 *)((int)&pUVar11[1].mTex + 1);
  pUVar11[1].mVisibleFlag = (int)pUVar11[1].mColor.r;
  pUVar11[1].mDiffRot.z = (float)pUVar20;
  pUVar11[1].mDiffPos.y = (float)pUVar20;
  puVar7 = PTR_DAT_0127c380;
  if (cVar3 == '\0') {
    if (pUVar11[1].mChanged == false) {
      if ((int)puVar19 < 1) {
        if ((int)pUVar17 < 1) goto LAB_00053a26;
        pUVar21 = pUVar11[1].klass;
        if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
        pvVar15 = (void *)pUVar11[1].mDepth;
        bVar24 = cVar2 != '\0';
        fVar25 = 100000.0;
      }
      else {
        pUVar21 = pUVar11[1].klass;
        pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
        __this_02 = pUVar21;
        if ((pUVar10 == (UnityEngine_Transform *)0x0) ||
           (UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_a8 + 0xc),pUVar10),
           pUVar21 == (UIFont *)0x0)) goto LAB_00053c62;
        uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
        pvVar15 = (void *)pUVar11[1].mDepth;
        bVar24 = *(byte *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr;
        pUVar17 = pUVar11[1].mMat;
        fVar25 = (float)uVar29 / (float)auStack_a8._12_4_;
        fVar27 = fVar25;
      }
      symbolStyle = (uint)bVar24;
      encoding = SUB41(pUVar17,0);
      goto LAB_00053a1e;
    }
  }
  else {
    iVar13 = *(int *)PTR_DAT_0127c380;
    pUVar21 = pUVar20;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      pUVar21 = (UIFont *)pUVar11[1].mDiffPos.y;
      iVar13 = *(int *)puVar7;
    }
    puVar22 = puVar7;
    if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
    puVar19 = (undefined *)(uint)*(byte *)((int)&pUVar11[1].mTex + 1);
    pUVar20 = (UIFont *)**(undefined4 **)(iVar13 + 0x50);
    iVar13 = System.String::get_Length((System_String *)pUVar21,(void *)0x0);
    puVar8 = PTR_DAT_0127cd68;
    if (puVar19 == (undefined *)0x0) {
      if (0 < iVar13) {
        do {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar20 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar20,*(System_String **)puVar8,
                               (void *)0x0);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else {
      iVar13 = iVar13 + -1;
      if (0 < iVar13) {
        do {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar20 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar20,*(System_String **)puVar8,
                               (void *)0x0);
          iVar13 = iVar13 + -1;
          puVar19 = puVar8;
        } while (iVar13 != 0);
      }
      pSVar14 = (System_String *)pUVar11[1].mDiffPos.y;
      __this_02 = pUVar20;
      if (pSVar14 == (System_String *)0x0) goto LAB_00053c62;
      iVar13 = System.String::get_Length(pSVar14,(void *)0x0);
      if (0 < iVar13) {
        pSVar14 = (System_String *)pUVar11[1].mDiffPos.y;
        if (pSVar14 == (System_String *)0x0) goto LAB_00053c62;
        iVar13 = System.String::get_Length(pSVar14,(void *)0x0);
        UStack_90.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
             System.String::get_Chars(pSVar14,iVar13 + -1,(void *)0x0);
        pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,
                                          &UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pUVar20 = (UIFont *)System.String::Concat((void *)0x0,pUVar20,pvVar15,(void *)0x0);
      }
    }
    pUVar21 = pUVar11[1].klass;
    puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID;
    pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
    __this_02 = pUVar20;
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00053c62;
    puVar22 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(&UStack_90,pUVar10);
    if (pUVar21 == (UIFont *)0x0) goto LAB_00053c62;
    uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
    encoding = SUB41(pUVar11[1].mMat,0);
    symbolStyle = 0;
    pvVar15 = (void *)0x0;
    fVar25 = (float)uVar29 / (float)UStack_90.klass;
    fVar27 = fVar25;
LAB_00053a1e:
    pSVar14 = UIFont::WrapText(pUVar21,(System_String *)pUVar20,fVar27,(int)fVar25,(bool)encoding,
                               symbolStyle,pvVar15);
    pUVar11[1].mDiffPos.y = (float)pSVar14;
  }
LAB_00053a26:
  pUVar10 = UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_a8,pUVar10);
    __this_02 = (UIFont *)pUVar11[1].mDiffPos.y;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c(UVar5.x,UVar5.y,UVar5.z);
    }
    FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_a8._0_4_),4);
    bVar9 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_02,(void *)0x0);
    if (bVar9) {
      __this_02 = (UIFont *)auStack_b8;
      UVar4 = UnityEngine.Vector2::get_one(__this_02,(void *)0x0);
      fVar27 = UVar4.x;
      fVar25 = UVar4.y;
    }
    else {
      if (pUVar11[1].klass == (System_String *)0x0) goto LAB_00053c62;
      __this_02 = (UIFont *)auStack_b0;
      UVar4 = UIFont::CalculatePrintedSize
                        (__this_02,pUVar11[1].klass,SUB41(pUVar11[1].mDiffPos.y,0),
                         (uint)*(byte *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr,
                         (void *)pUVar11[1].mDepth);
      fVar27 = UVar4.x;
      fVar25 = UVar4.y;
    }
    UVar4.y = fVar25;
    UVar4.x = fVar27;
    UVar5 = UnityEngine.Vector2::op_Implicit(&uStack_c4,UVar4,(void *)0x0);
    if (pUVar11 != (UIWidget *)0x0) {
      pUVar11[2].monitor = pvStack_bc;
      *(undefined8 *)&pUVar11[1].mGeom = uStack_c4;
      if ((pUVar11[1].mChanged == false) ||
         (puVar19 = (undefined *)pUVar11[1].m_UnityRuntimeReferenceData.instanceID, (int)puVar19 < 1
         )) {
        pUVar28 = pUVar11[1].mGeom;
        if (((float)auStack_a8._0_4_ != 0.0) && (!NAN((float)auStack_a8._0_4_))) {
          FixedToFP(CONCAT44(0x3f800000,pUVar11[1].m_UnityRuntimeReferenceData.instanceID),0,0,0,
                    0x20);
        }
        fVar23 = UnityEngine.Mathf::Max((void *)0x0,(float)pUVar28,UVar5.y,pUVar28);
        pUVar11[1].mGeom = extraout_r0;
        fVar27 = extraout_s1_00;
      }
      else {
        if (((float)auStack_a8._0_4_ == 0.0) || (NAN((float)auStack_a8._0_4_))) {
          pUVar11[1].mGeom = (UIGeometry *)0x3f800000;
          pUVar20 = (UIFont *)UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
          __this_02 = pUVar20;
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_03);
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar16 = UIFont::get_size(pUVar11[1].klass,method_04);
          puVar19 = (undefined *)0x0;
          uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          uVar6 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_d8 = 0;
          uStack_dc = 0;
          uStack_d4 = 0;
          UVar5.z = (float)uVar6;
          UVar5.x = (float)(int)uVar29;
          UVar5.y = (float)(int)((ulonglong)uVar29 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar5,(float)((ulonglong)uVar6 >> 0x20),y,z,&uStack_dc);
          if (pUVar20 == (UIFont *)0x0) goto LAB_00053c62;
          puVar18 = &uStack_dc;
          uVar12 = extraout_s0_01;
          uVar26 = extraout_s1_01;
          fVar23 = extraout_s2;
        }
        else {
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_01);
          if (pUVar11[1].klass == (UIFont *)0x0) goto LAB_00053c62;
          uVar29 = FixedToFP(CONCAT44(puVar19,puVar19),0,0,0,0x20);
          pUVar28 = pUVar11[1].mGeom;
          uVar6 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          fVar27 = (float)uVar29 / (float)uVar6;
          iVar13 = UIFont::get_size(pUVar11[1].klass,method_02);
          if ((float)pUVar28 <= fVar27) {
            FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          }
          else {
            uVar29 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            FloatVectorMult(uVar29,CONCAT44(extraout_s1,fVar27 / (float)pUVar28),2,0x20);
          }
          puVar19 = (undefined *)0x0;
          pUVar20 = (UIFont *)UIWidget::get_cachedTransform(pUVar11,(void *)0x0);
          uStack_cc = 0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          __this_00.y = (float)extraout_s1_02;
          __this_00.x = (float)extraout_s0_02;
          __this_00.z = extraout_s2_00;
          UnityEngine.Vector3::_ctor(__this_00,x,y_00,z_00,&uStack_d0);
          __this_02 = (UIFont *)0x0;
          if (pUVar20 == (UIFont *)0x0) goto LAB_00053c62;
          puVar18 = &uStack_d0;
          uVar12 = extraout_s0_03;
          uVar26 = extraout_s1_03;
          fVar23 = extraout_s2_01;
        }
        value.y = (float)uVar26;
        value.x = (float)uVar12;
        value.z = fVar23;
        UnityEngine.Transform::set_localScale
                  ((UnityEngine_Transform *)pUVar20,value,(void *)*puVar18);
        fVar23 = extraout_s0_04;
        fVar27 = extraout_s1_04;
      }
      UnityEngine.Mathf::Max((void *)0x0,fVar23,fVar27,pUVar11[2].klass);
      pUVar11[2].klass = extraout_r0_00;
      return extraout_r0_00;
    }
  }
LAB_00053c62:
  pUVar11 = (UIWidget *)func_0x00e899f0();
  uStackY_f4 = 0x53c67;
  puStackY_100 = puVar19;
  pUStackY_fc = __this_02;
  ppiStackY_f8 = &piStack_50;
  pUVar17 = UIWidget::get_material(pUVar11,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar9) {
    pUVar17 = (UnityEngine_Material *)0x0;
    bVar9 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar9) {
      if (pUVar11[1].klass == (UIFont *)0x0) {
        uVar29 = func_0x00e899f0();
        __this_01 = (UILabel *)((ulonglong)uVar29 >> 0x20);
        uStackY_10c = 0x53cc3;
        uStackY_114 = 0;
        puStackY_120 = puVar22;
        fStackY_11c = fVar23;
        pUStackY_118 = pUVar11;
        pppiStackY_110 = &ppiStackY_f8;
        bVar9 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_01->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar9) {
          UVar5 = UnityEngine.Vector3::get_one(auStackY_12c,(void *)0x0);
          fVar23 = UVar5.x;
          fVar27 = UVar5.y;
          fVar25 = UVar5.z;
        }
        else {
          bVar9 = get_hasChanged(__this_01,method_06);
          fVar23 = extraout_s0_05;
          fVar27 = extraout_s1_05;
          fVar25 = extraout_s2_02;
          if (bVar9) {
            ProcessText(__this_01,method_07);
            fVar23 = extraout_s0_06;
            fVar27 = extraout_s1_06;
            fVar25 = extraout_s2_03;
          }
        }
        v.y = fVar27;
        v.x = fVar23;
        v.z = fVar25;
        UnityEngine.Vector2::op_Implicit((void *)uVar29,v,(void *)0x0);
        return extraout_r0_01;
      }
      pUVar17 = UIFont::get_material(pUVar11[1].klass,method_05);
    }
    func_0x00e97d5c(&uStackY_108,5,pUVar11);
    (*(code *)*puStackY_104)(uStackY_108,pUVar17);
  }
  return (System_String *)pUVar17;
}



// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ProcessText(UILabel *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_r0;
  int iVar10;
  float extraout_r0_00;
  UIWidget *__this_01;
  UnityEngine_Material *pUVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UILabel *__this_02;
  void *method_05;
  void *method_06;
  undefined1 encoding;
  int iVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  UIFont *unaff_r5;
  UIFont *pUVar15;
  UIFont *pUVar16;
  System_String *pSVar17;
  undefined *unaff_r10;
  byte bVar18;
  float in_s0;
  float extraout_s0;
  float fVar19;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar20;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar21;
  float extraout_s2_02;
  float extraout_s2_03;
  float x;
  float y;
  float y_00;
  float z;
  float z_00;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 uVar23;
  undefined1 auStackY_ec [12];
  undefined *puStackY_e0;
  undefined4 uStackY_c8;
  undefined4 *puStackY_c4;
  undefined *puStackY_c0;
  UIFont *pUStackY_bc;
  undefined1 *puStackY_b8;
  undefined4 uStackY_b4;
  uint symbolStyle;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  UnityEngine_Transform UStack_50;
  
  if (cRam0141c294 == '\0') {
    unaff_r5 = (UIFont *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    uVar7 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar7;
    in_s0 = extraout_s0;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = false;
  puVar14 = (undefined *)__this->mMaxLineWidth;
  pUVar15 = __this->mText;
  __this->mLastWidth = (int)puVar14;
  __this->mLastEncoding = __this->mEncoding;
  iVar12 = __this->mMaxLineCount;
  __this->mLastCount = iVar12;
  __this->mLastPass = __this->mPassword;
  __this->mLastShow = __this->mShowLastChar;
  __this->mLastEffect = __this->mEffectStyle;
  __this->mLastText = pUVar15;
  __this->mProcessedText = pUVar15;
  puVar4 = PTR_DAT_0127c380;
  if (__this->mPassword == false) {
    if (__this->mShrinkToFit == false) {
      if ((int)puVar14 < 1) {
        if (iVar12 < 1) goto LAB_00053a26;
        pUVar16 = __this->mFont;
        if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
        pvVar8 = (void *)__this->mSymbols;
        bVar18 = __this->mEncoding != false;
        fVar19 = 100000.0;
      }
      else {
        pUVar16 = __this->mFont;
        pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        unaff_r5 = pUVar16;
        if ((pUVar9 == (UnityEngine_Transform *)0x0) ||
           (UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar9), pUVar16 == (UIFont *)0x0
           )) goto LAB_00053c62;
        uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
        pvVar8 = (void *)__this->mSymbols;
        bVar18 = __this->mEncoding;
        iVar12 = __this->mMaxLineCount;
        fVar19 = (float)uVar23 / (float)auStack_68._12_4_;
        in_s0 = fVar19;
      }
      symbolStyle = (uint)bVar18;
      encoding = (undefined1)iVar12;
      goto LAB_00053a1e;
    }
  }
  else {
    iVar12 = *(int *)PTR_DAT_0127c380;
    pUVar16 = pUVar15;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      pUVar16 = __this->mProcessedText;
      iVar12 = *(int *)puVar4;
    }
    unaff_r10 = puVar4;
    if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
    bVar6 = __this->mShowLastChar;
    pUVar15 = (UIFont *)**(undefined4 **)(iVar12 + 0x50);
    iVar12 = System.String::get_Length((System_String *)pUVar16,(void *)0x0);
    puVar5 = PTR_DAT_0127cd68;
    if ((undefined *)(uint)bVar6 == (undefined *)0x0) {
      if (0 < iVar12) {
        do {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar15 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar15,*(System_String **)puVar5,
                               (void *)0x0);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
    else {
      iVar12 = iVar12 + -1;
      puVar14 = (undefined *)(uint)bVar6;
      if (0 < iVar12) {
        do {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar15 = (UIFont *)
                    System.String::Concat
                              ((void *)0x0,(System_String *)pUVar15,*(System_String **)puVar5,
                               (void *)0x0);
          iVar12 = iVar12 + -1;
          puVar14 = puVar5;
        } while (iVar12 != 0);
      }
      unaff_r5 = pUVar15;
      if (__this->mProcessedText == (System_String *)0x0) goto LAB_00053c62;
      iVar12 = System.String::get_Length(__this->mProcessedText,(void *)0x0);
      if (0 < iVar12) {
        pSVar17 = __this->mProcessedText;
        if (pSVar17 == (System_String *)0x0) goto LAB_00053c62;
        iVar12 = System.String::get_Length(pSVar17,(void *)0x0);
        UStack_50.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
             System.String::get_Chars(pSVar17,iVar12 + -1,(void *)0x0);
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,
                                         &UStack_50.m_UnityRuntimeReferenceData.cachedPtr);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pUVar15 = (UIFont *)System.String::Concat((void *)0x0,pUVar15,pvVar8,(void *)0x0);
      }
    }
    pUVar16 = __this->mFont;
    puVar14 = (undefined *)__this->mMaxLineWidth;
    pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    unaff_r5 = pUVar15;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00053c62;
    unaff_r10 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(&UStack_50,pUVar9);
    if (pUVar16 == (UIFont *)0x0) goto LAB_00053c62;
    uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
    encoding = (undefined1)__this->mMaxLineCount;
    symbolStyle = 0;
    pvVar8 = (void *)0x0;
    fVar19 = (float)uVar23 / (float)UStack_50.klass;
    in_s0 = fVar19;
LAB_00053a1e:
    pSVar17 = UIFont::WrapText(pUVar16,(System_String *)pUVar15,in_s0,(int)fVar19,(bool)encoding,
                               symbolStyle,pvVar8);
    __this->mProcessedText = pSVar17;
  }
LAB_00053a26:
  pUVar9 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_68,pUVar9);
    unaff_r5 = __this->mProcessedText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
    }
    FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_68._0_4_),4);
    bVar6 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
    if (bVar6) {
      unaff_r5 = (UIFont *)auStack_78;
      UVar1 = UnityEngine.Vector2::get_one(unaff_r5,(void *)0x0);
      fVar19 = UVar1.x;
      fVar22 = UVar1.y;
    }
    else {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
      unaff_r5 = (UIFont *)auStack_70;
      UVar1 = UIFont::CalculatePrintedSize
                        (unaff_r5,(System_String *)__this->mFont,SUB41(__this->mProcessedText,0),
                         (uint)__this->mEncoding,(void *)__this->mSymbols);
      fVar19 = UVar1.x;
      fVar22 = UVar1.y;
    }
    UVar1.y = fVar22;
    UVar1.x = fVar19;
    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_84,UVar1,(void *)0x0);
    if (__this != (UILabel *)0x0) {
      (__this->mSize).z = fStack_7c;
      (__this->mSize).x = (float)(undefined4)uStack_84;
      (__this->mSize).y = (float)uStack_84._4_4_;
      if ((__this->mShrinkToFit == false) ||
         (puVar14 = (undefined *)__this->mMaxLineWidth, (int)puVar14 < 1)) {
        fVar19 = (__this->mSize).x;
        if (((float)auStack_68._0_4_ != 0.0) && (!NAN((float)auStack_68._0_4_))) {
          FixedToFP(CONCAT44(0x3f800000,__this->mMaxLineWidth),0,0,0,0x20);
        }
        fVar19 = UnityEngine.Mathf::Max((void *)0x0,fVar19,UVar2.y,(void *)fVar19);
        (__this->mSize).x = extraout_r0;
        fVar22 = extraout_s1_00;
      }
      else {
        if (((float)auStack_68._0_4_ == 0.0) || (NAN((float)auStack_68._0_4_))) {
          (__this->mSize).x = 1.0;
          pUVar15 = (UIFont *)UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          unaff_r5 = pUVar15;
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar12 = UIFont::get_size(__this->mFont,method_02);
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar10 = UIFont::get_size(__this->mFont,method_03);
          puVar14 = (undefined *)0x0;
          uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          uVar3 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_98 = 0;
          uStack_9c = 0;
          uStack_94 = 0;
          UVar2.z = (float)uVar3;
          UVar2.x = (float)(int)uVar23;
          UVar2.y = (float)(int)((ulonglong)uVar23 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar2,(float)((ulonglong)uVar3 >> 0x20),y,z,&uStack_9c);
          if (pUVar15 == (UIFont *)0x0) goto LAB_00053c62;
          puVar13 = &uStack_9c;
          uVar7 = extraout_s0_00;
          uVar20 = extraout_s1_01;
          fVar19 = extraout_s2;
        }
        else {
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          iVar12 = UIFont::get_size(__this->mFont,method_00);
          if (__this->mFont == (UIFont *)0x0) goto LAB_00053c62;
          uVar23 = FixedToFP(CONCAT44(puVar14,puVar14),0,0,0,0x20);
          fVar22 = (__this->mSize).x;
          uVar3 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          fVar19 = (float)uVar23 / (float)uVar3;
          iVar12 = UIFont::get_size(__this->mFont,method_01);
          if (fVar22 <= fVar19) {
            FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          }
          else {
            uVar23 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            FloatVectorMult(uVar23,CONCAT44(extraout_s1,fVar19 / fVar22),2,0x20);
          }
          puVar14 = (undefined *)0x0;
          pUVar15 = (UIFont *)UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          uStack_8c = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          __this_00.y = (float)extraout_s1_02;
          __this_00.x = (float)extraout_s0_01;
          __this_00.z = extraout_s2_00;
          UnityEngine.Vector3::_ctor(__this_00,x,y_00,z_00,&uStack_90);
          unaff_r5 = (UIFont *)0x0;
          if (pUVar15 == (UIFont *)0x0) goto LAB_00053c62;
          puVar13 = &uStack_90;
          uVar7 = extraout_s0_02;
          uVar20 = extraout_s1_03;
          fVar19 = extraout_s2_01;
        }
        value.y = (float)uVar20;
        value.x = (float)uVar7;
        value.z = fVar19;
        UnityEngine.Transform::set_localScale
                  ((UnityEngine_Transform *)pUVar15,value,(void *)*puVar13);
        fVar19 = extraout_s0_03;
        fVar22 = extraout_s1_04;
      }
      UnityEngine.Mathf::Max((void *)0x0,fVar19,fVar22,(void *)(__this->mSize).y);
      (__this->mSize).y = extraout_r0_00;
      return;
    }
  }
LAB_00053c62:
  __this_01 = (UIWidget *)func_0x00e899f0();
  uStackY_b4 = 0x53c67;
  puStackY_c0 = puVar14;
  pUStackY_bc = unaff_r5;
  puStackY_b8 = auStack_68 + 0x60;
  pUVar11 = UIWidget::get_material(__this_01,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar11 = (UnityEngine_Material *)0x0;
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar6) {
      if (__this_01[1].klass == (UIFont *)0x0) {
        uVar23 = func_0x00e899f0();
        __this_02 = (UILabel *)((ulonglong)uVar23 >> 0x20);
        puStackY_e0 = unaff_r10;
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_02->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          UVar2 = UnityEngine.Vector3::get_one(auStackY_ec,(void *)0x0);
          fVar19 = UVar2.x;
          fVar22 = UVar2.y;
          fVar21 = UVar2.z;
        }
        else {
          bVar6 = get_hasChanged(__this_02,method_05);
          fVar19 = extraout_s0_04;
          fVar22 = extraout_s1_05;
          fVar21 = extraout_s2_02;
          if (bVar6) {
            ProcessText(__this_02,method_06);
            fVar19 = extraout_s0_05;
            fVar22 = extraout_s1_06;
            fVar21 = extraout_s2_03;
          }
        }
        v.y = fVar22;
        v.x = fVar19;
        v.z = fVar21;
        UnityEngine.Vector2::op_Implicit((void *)uVar23,v,(void *)0x0);
        return;
      }
      pUVar11 = UIFont::get_material(__this_01[1].klass,method_04);
    }
    func_0x00e97d5c(&uStackY_c8,5,__this_01);
    (*(code *)*puStackY_c4)(uStackY_c8,pUVar11);
  }
  return;
}



// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fc68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UILabel::get_material(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  void *__this_00;
  UnityEngine_Material *extraout_r0;
  void *method_00;
  UILabel *__this_01;
  void *method_01;
  void *method_02;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 v;
  undefined1 auStack_3c [12];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = (UnityEngine_Material *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (__this->mFont == (UIFont *)0x0) {
        __this_00 = (void *)func_0x00e899f0();
        v.y = (float)(int)extraout_var;
        v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        v.x = extraout_s0;
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this_01->mFont,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          v = UnityEngine.Vector3::get_one(auStack_3c,(void *)0x0);
        }
        else {
          bVar1 = get_hasChanged(__this_01,method_01);
          if (bVar1) {
            ProcessText(__this_01,method_02);
          }
        }
        UnityEngine.Vector2::op_Implicit(__this_00,v,(void *)0x0);
        return extraout_r0;
      }
      x = UIFont::get_material(__this->mFont,method_00);
    }
    func_0x00e97d5c(&uStack_18,5,__this);
    (*(code *)*puStack_14)(uStack_18,x);
  }
  return x;
}



// UnityEngine_Vector2_o UILabel__get_relativeSize (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fcc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_relativeSize(UILabel *__this,void *method)

{
  bool bVar1;
  void *method_00;
  void *method_01;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 in_q0;
  undefined1 auStack_24 [12];
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x70),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    in_q0 = UnityEngine.Vector3::get_one(auStack_24,(void *)0x0);
  }
  else {
    bVar1 = get_hasChanged(method,method_00);
    if (bVar1) {
      ProcessText(method,method_01);
    }
  }
  UVar2 = UnityEngine.Vector2::op_Implicit(__this,in_q0,(void *)0x0);
  return UVar2;
}



// void UILabel__OnStart (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnStart(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  int iVar3;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Shader *__this_03;
  System_String *__this_04;
  UIWidget *w;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  uint uVar7;
  float method_04;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UILabel *pUStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c290 == '\0') {
    uVar4 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar4;
    cRam0141c290 = '\x01';
  }
  method_04 = __this->mLineWidth;
  if (0.0 < method_04) {
    iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,method_04,(void *)method_04);
    __this->mMaxLineWidth = iVar5;
    __this->mLineWidth = 0.0;
  }
  uVar7 = 0;
  if (__this->mMultiline == false) {
    __this->mMaxLineCount = 1;
    __this->mMultiline = true;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mFont == (UIFont *)0x0) goto UIWidget_MarkAsChanged;
    pUVar6 = UIFont::get_material(__this->mFont,method_01);
    uVar7 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((((__this->mFont == (UIFont *)0x0) ||
           (pUVar6 = UIFont::get_material(__this->mFont,method_02),
           pUVar6 == (UnityEngine_Material *)0x0)) ||
          (__this_03 = UnityEngine.Material::get_shader(pUVar6,(void *)0x0),
          __this_03 == (UnityEngine_Shader *)0x0)) ||
         (__this_04 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0),
         __this_04 == (System_String *)0x0)) goto UIWidget_MarkAsChanged;
      bVar1 = System.String::Contains(__this_04,*(System_String **)PTR_DAT_0127cd38,(void *)0x0);
      uVar7 = (uint)bVar1;
    }
  }
  if (__this != (UILabel *)0x0) {
    __this->mPremultiply = SUB41(uVar7,0);
    return;
  }
UIWidget_MarkAsChanged:
  w = (UIWidget *)func_0x00e899f0();
  w->mChanged = true;
  *(undefined1 *)((int)&w[1].mDiffPos.x + 1) = 1;
  uStack_14 = 0x53dfb;
  pUStack_20 = __this;
  uStack_1c = uVar7;
  iStack_18 = (int)register0x00000054 + -8;
  if (cRam0141c0e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c0e0 = '\x01';
  }
  w->mChanged = true;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0), bVar1)) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_03 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_03 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,pUVar2,method_03);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      func_0x00e97d5c(&uStack_28,4,w);
      x = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (w->mPanel == (UIPanel *)0x0) {
          __this_01 = (UnityEngine_Component *)func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar4 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar4;
            cRam0141c0e8 = '\x01';
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,__this_01[3].monitor,(UnityEngine_Object *)0x0,(void *)0x0)
          ;
          if (bVar1) {
            if ((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
               (pUVar2 = UnityEngine.Component::get_gameObject(__this_01[3].monitor,(void *)0x0),
               pUVar2 != (UnityEngine_GameObject *)0x0)) {
              iVar5 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
              pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar2 != (UnityEngine_GameObject *)0x0) {
                iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
                if (iVar5 == iVar3) {
                  return;
                }
                UnityEngine.Debug::LogWarning
                          ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this_01,
                           (void *)0x0);
                pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
                    (__this_02 = UnityEngine.Component::get_gameObject
                                           (__this_01[3].monitor,(void *)0x0),
                    __this_02 != (UnityEngine_GameObject *)0x0)) &&
                   (iVar5 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0),
                   pUVar2 != (UnityEngine_GameObject *)0x0)) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(pUVar2,iVar5);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(w->mPanel,w,(void *)0x0);
        UIWidget::CheckLayer(w,method_00);
      }
    }
  }
  return;
}



// void UILabel__MarkAsChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fdfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MarkAsChanged(UILabel *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *__this_02;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (cRam0141c0e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c0e0 = '\x01';
  }
  __this->mChanged = true;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_01 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_01 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,pUVar3,method_01);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      func_0x00e97d5c(&uStack_18,4,__this);
      x = (UnityEngine_Object *)(*(code *)*puStack_14)(uStack_18);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (__this->mPanel == (UIPanel *)0x0) {
          __this_01 = (UnityEngine_Component *)func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar2;
            cRam0141c0e8 = '\x01';
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,__this_01[3].monitor,(UnityEngine_Object *)0x0,(void *)0x0)
          ;
          if (bVar1) {
            if ((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
               (pUVar3 = UnityEngine.Component::get_gameObject(__this_01[3].monitor,(void *)0x0),
               pUVar3 != (UnityEngine_GameObject *)0x0)) {
              iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
              pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                iVar5 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
                if (iVar4 == iVar5) {
                  return;
                }
                UnityEngine.Debug::LogWarning
                          ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this_01,
                           (void *)0x0);
                pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
                    (__this_02 = UnityEngine.Component::get_gameObject
                                           (__this_01[3].monitor,(void *)0x0),
                    __this_02 != (UnityEngine_GameObject *)0x0)) &&
                   (iVar4 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0),
                   pUVar3 != (UnityEngine_GameObject *)0x0)) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(pUVar3,iVar4);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(__this->mPanel,(UIWidget *)__this,(void *)0x0);
        UIWidget::CheckLayer((UIWidget *)__this,method_00);
      }
    }
  }
  return;
}



// void UILabel__MakePositionPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fe0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePositionPerfect(UILabel *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *extraout_r0;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  UIWidget *__this_00;
  void *extraout_r0_00;
  UnityEngine_Transform *pUVar9;
  UIWidget *__this_01;
  undefined4 uVar10;
  UIFont *extraout_r0_01;
  UIFont *__this_02;
  undefined4 *puVar11;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  UIPanel *method_06;
  int iVar12;
  void *__this_03;
  void *__this_04;
  void *unaff_r5;
  void *pvVar13;
  uint uVar14;
  int unaff_r6;
  void *unaff_r8;
  int iVar15;
  int iVar16;
  void *unaff_r11;
  undefined4 extraout_s0;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  undefined8 uVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_09 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar24 [16];
  undefined1 auVar41 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar29 [16];
  undefined8 extraout_d1;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  UnityEngine_Quaternion UVar37;
  undefined1 auVar38 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined4 uVar43;
  undefined8 unaff_d8;
  UnityEngine_ReferenceData unaff_d9;
  undefined8 uVar44;
  undefined8 unaff_d10;
  double unaff_d11;
  undefined8 uVar45;
  undefined8 unaff_d12;
  undefined8 uVar46;
  double dVar47;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [12];
  int iStack_1e4;
  UnityEngine_Transform UStack_1e0;
  undefined8 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  void *pvStack_1b0;
  UIWidget *pUStack_1ac;
  void *pvStack_1a8;
  UnityEngine_Transform *pUStack_1a4;
  void *pvStack_1a0;
  int iStack_19c;
  undefined1 **ppuStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  UnityEngine_Transform *pUStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  UnityEngine_Transform *pUStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  UnityEngine_Transform *pUStack_168;
  undefined4 uStack_164;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_150;
  float fStack_140;
  undefined1 auStack_13c [4];
  undefined1 **ppuStack_138;
  UnityEngine_Transform UStack_134;
  undefined4 *puStack_124;
  UnityEngine_Transform UStack_120;
  undefined8 uStack_110;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_ac [16];
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  float fStack_90;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_64;
  undefined4 *puStack_54;
  
  if (__this->mFont != (UIFont *)0x0) {
    UIFont::get_pixelSize(__this->mFont,method);
    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    unaff_r5 = extraout_r0;
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale(&UStack_64,pUVar5);
      if (__this->mFont != (UIFont *)0x0) {
        unaff_d8._4_4_ = extraout_r0;
        unaff_d8._0_4_ = extraout_r0;
        uVar10 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        unaff_d10 = CONCAT44(uVar10,UStack_64.klass);
        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),UStack_64.monitor);
        unaff_r5 = (void *)UIFont::get_size(__this->mFont,method_02);
        pvVar6 = (void *)UnityEngine.Mathf::RoundToInt
                                   ((void *)0x0,(float)UStack_64.klass / (float)extraout_r0,
                                    (void *)((float)UStack_64.klass / (float)extraout_r0));
        if (unaff_r5 != pvVar6) {
          return;
        }
        if (__this->mFont != (UIFont *)0x0) {
          unaff_r5 = (void *)UIFont::get_size(__this->mFont,method_03);
          pvVar6 = (void *)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,(float)UStack_64.monitor / (float)extraout_r0,
                                      (void *)((float)UStack_64.monitor / (float)extraout_r0));
          if (unaff_r5 != pvVar6) {
            return;
          }
          unaff_r8 = (void *)0x0;
          pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localRotation(&UStack_74,pUVar5);
            UVar22 = UnityEngine.Quaternion::get_identity(&uStack_84,(void *)0x0);
            pvStack_d0 = UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
            iStack_cc = uStack_84;
            pvStack_c8 = pvStack_80;
            uStack_c4 = uStack_7c;
            uStack_c0 = uStack_78;
            uStack_bc = 0;
            UVar37.y = (float)extraout_s5;
            UVar37.x = (float)extraout_s4;
            UVar37.z = (float)(int)extraout_d3;
            UVar37.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
            bVar3 = UnityEngine.Quaternion::op_Equality((void *)0x0,UVar22,UVar37,UStack_74.klass);
            if (!bVar3) {
              return;
            }
            func_0x00e97d5c(&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,0xc,__this);
            auVar23._0_4_ =
                 (*(code *)*puStack_54)(auStack_8c,UStack_64.m_UnityRuntimeReferenceData.cachedPtr);
            auVar23._4_12_ = extraout_var_09;
            iStack_cc = 0;
            pvStack_d0 = UStack_64.klass;
            UnityEngine.Vector2::op_Multiply
                      (&pvStack_94,auVar23._0_8_,extraout_var_09._4_4_,(void *)0x0);
            unaff_d10 = CONCAT44(uVar10,fStack_90);
            unaff_r6 = UnityEngine.Mathf::RoundToInt
                                 ((void *)0x0,(float)pvStack_94 / (float)extraout_r0,
                                  (void *)((float)pvStack_94 / (float)extraout_r0));
            unaff_r8 = (void *)UnityEngine.Mathf::RoundToInt
                                         ((void *)0x0,fStack_90 / (float)extraout_r0,
                                          (void *)(fStack_90 / (float)extraout_r0));
            pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
            unaff_r5 = pvStack_80;
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              auVar24._0_12_ =
                   UnityEngine.Transform::get_localPosition
                             ((UnityEngine_Transform *)(auStack_ac + 0xc),pUVar5);
              auVar24._12_4_ = extraout_s3_00;
              auVar41 = auVar24._4_12_;
              iVar7 = UnityEngine.Mathf::FloorToInt
                                ((void *)0x0,(float)auStack_ac._12_4_ / (float)extraout_r0,
                                 (void *)((float)auStack_ac._12_4_ / (float)extraout_r0));
              auVar25._0_4_ = fStack_9c / (float)extraout_r0;
              auVar25._4_12_ = auVar41;
              iVar8 = UnityEngine.Mathf::CeilToInt((void *)0x0,auVar25._0_4_,(void *)auVar25._0_4_);
              unaff_d12 = CONCAT44(iVar8,iVar8);
              iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar25._0_4_,pvStack_98);
              uVar44 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              unaff_d10 = CONCAT44(iVar8,iVar8);
              unaff_r5 = (void *)uVar44;
              if ((unaff_r6 % 2 == 1) &&
                 (((iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 1 ||
                   (iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 4)) ||
                  (iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 7)))) {
                in_d16 = 0x3f0000003f000000;
                uVar44 = FloatVectorAdd(uVar44,0x3f0000003f000000,2);
                unaff_r5 = (void *)uVar44;
              }
              unaff_d9 = (UnityEngine_ReferenceData)FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_r6 = unaff_d9.instanceID;
              if (((int)unaff_r8 % 2 == 1) &&
                 (((iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 3 ||
                   (iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 4)) ||
                  (iVar7 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar7 == 5)))) {
                in_d16 = 0xbf000000bf000000;
                uVar44 = FloatVectorAdd(unaff_d9,0xbf000000bf000000,2);
                unaff_r6 = (int)uVar44;
              }
              unaff_r11 = (void *)0x0;
              pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                uVar44 = FixedToFP(unaff_d10,0,0,0,0x20);
                unaff_r8 = (void *)uVar44;
                auVar26._0_12_ =
                     UnityEngine.Transform::get_localPosition
                               ((UnityEngine_Transform *)auStack_ac,pUVar5);
                auVar26._12_4_ = extraout_s3_01;
                in_d16 = CONCAT44(unaff_r6,unaff_r6);
                in_d18 = CONCAT44(unaff_r5,unaff_r5);
                unaff_d9 = (UnityEngine_ReferenceData)FloatVectorMult(unaff_d8,in_d16,2,0x20);
                unaff_d8 = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                uStack_c4 = 0;
                iStack_cc = unaff_d9.instanceID;
                auVar27._0_8_ = auVar26._0_8_;
                auVar27._8_8_ = auVar26._8_8_;
                UVar18.y = (float)extraout_s4_00;
                UVar18.x = (float)extraout_s3_01;
                UVar18.z = extraout_s5_00;
                auVar28._0_12_ = auVar27._0_12_;
                auVar28._12_4_ = extraout_s3_01;
                pvStack_d0 = (void *)unaff_d8;
                pvStack_c8 = unaff_r8;
                bVar3 = UnityEngine.Vector3::op_Inequality
                                  ((void *)0x0,auVar28._0_12_,UVar18,(void *)auStack_ac._0_4_);
                if (!bVar3) {
                  return;
                }
                unaff_r5 = (void *)0x0;
                pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  pvStack_d0 = (void *)0x0;
                  UnityEngine.Transform::set_localPosition(pUVar5,auVar28._0_12_,(void *)unaff_d8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (UIWidget *)func_0x00e899f0();
  uStack_d4 = 0x540d5;
  pUVar5 = &UStack_120;
  UStack_120._0_8_ = unaff_d8;
  UStack_120.m_UnityRuntimeReferenceData = unaff_d9;
  uStack_110 = unaff_d10;
  puStack_d8 = auStack_8c + 0x84;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (__this_00[1].klass != (UIFont *)0x0) {
      UIFont::get_pixelSize(__this_00[1].klass,method_04);
      pUVar9 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
      unaff_r5 = extraout_r0_00;
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_localScale(&UStack_134,pUVar9);
        if (__this_00[1].klass != (UIFont *)0x0) {
          unaff_d8._4_4_ = extraout_r0_00;
          unaff_d8._0_4_ = extraout_r0_00;
          iVar7 = UIFont::get_size(__this_00[1].klass,method_05);
          func_0x00e97d5c(&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,0xc,__this_00);
          auVar29._0_4_ =
               (*(code *)*puStack_124)(auStack_13c,UStack_134.m_UnityRuntimeReferenceData.cachedPtr)
          ;
          auVar29._4_12_ = extraout_var_10;
          in_d16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          iStack_18c = 0;
          unaff_d9 = (UnityEngine_ReferenceData)FloatVectorMult(unaff_d8,in_d16,2,0x20);
          pvStack_190 = (void *)unaff_d9.instanceID;
          auVar30._0_8_ =
               UnityEngine.Vector2::op_Multiply
                         (&UStack_150.m_UnityRuntimeReferenceData.cachedPtr,auVar29._0_8_,
                          extraout_var_10._4_4_,(void *)0x0);
          auVar30._8_8_ = extraout_d1;
          auVar31._4_12_ = auVar30._4_12_;
          auVar31._0_4_ =
               (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr / (float)extraout_r0_00;
          unaff_r5 = (void *)(fStack_140 / (float)extraout_r0_00);
          unaff_r6 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar31._0_4_,(void *)auVar31._0_4_);
          pUVar5 = (UnityEngine_Transform *)
                   UnityEngine.Mathf::RoundToInt((void *)0x0,auVar31._0_4_,unaff_r5);
          pUVar9 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            iStack_178 = unaff_r6;
            pUStack_174 = pUVar5;
            auVar32._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_150,pUVar9);
            auVar32._12_4_ = extraout_s3_02;
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = (float)UStack_150.klass / (float)extraout_r0_00;
            auVar34._8_8_ = auVar32._8_8_;
            auVar34._0_8_ = FloatVectorMult(auVar33._0_8_,0x4080000040800000,2,0x20);
            iVar7 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar34._0_8_,(void *)(float)auVar34._0_8_);
            auVar35._4_12_ = auVar34._4_12_;
            auVar35._0_4_ = (float)UStack_150.monitor / (float)extraout_r0_00;
            auVar36._8_8_ = auVar34._8_8_;
            auVar36._0_8_ = FloatVectorMult(auVar35._0_8_,0x4080000040800000,2,0x20);
            unaff_d12 = CONCAT44(iVar7 >> 2,iVar7 >> 2);
            iVar7 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar36._0_8_,(void *)(float)auVar36._0_8_);
            iVar8 = UnityEngine.Mathf::RoundToInt
                              ((void *)0x0,auVar36._0_4_,
                               (void *)UStack_150.m_UnityRuntimeReferenceData.instanceID);
            unaff_d10 = CONCAT44(iVar8,iVar8);
            pUVar9 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
            unaff_r5 = (void *)UStack_150.m_UnityRuntimeReferenceData.instanceID;
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              unaff_d12 = FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_d11 = (double)FixedToFP(CONCAT44(iVar7 >> 2,iVar7 >> 2),0,0,0,0x20);
              unaff_r11 = (void *)unaff_d12;
              unaff_r8 = SUB84(unaff_d11,0);
              UnityEngine.Transform::get_localRotation(&UStack_160,pUVar9);
              UVar37 = UnityEngine.Quaternion::get_identity(&iStack_170,(void *)0x0);
              pvStack_190 = UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
              iStack_18c = iStack_170;
              uStack_188 = uStack_16c;
              pUStack_184 = pUStack_168;
              uStack_180 = uStack_164;
              uStack_17c = 0;
              UVar22.y = (float)extraout_s5_01;
              UVar22.x = (float)extraout_s4_01;
              UVar22.z = (float)(int)extraout_d3_00;
              UVar22.w = (float)(int)((ulonglong)extraout_d3_00 >> 0x20);
              bVar3 = UnityEngine.Quaternion::op_Equality
                                ((void *)0x0,UVar37,UVar22,UStack_160.klass);
              pUVar5 = pUStack_174;
              unaff_r5 = unaff_r11;
              if (bVar3) {
                if ((iStack_178 % 2 == 1) &&
                   (((iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0), iVar7 == 1 ||
                     (iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0), iVar7 == 4)) ||
                    (iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0), iVar7 == 7)))) {
                  in_d16 = 0x3f0000003f000000;
                  uVar44 = FloatVectorAdd(unaff_d12,0x3f0000003f000000,2);
                  unaff_r5 = (void *)uVar44;
                }
                if ((int)pUVar5 % 2 == 1) {
                  iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0);
                  if ((iVar7 != 3) &&
                     (iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0), iVar7 != 4)) {
                    iVar7 = UIWidget::get_pivot(__this_00,(void *)0x0);
                    if (iVar7 != 5) goto LAB_00054320;
                  }
                  in_d16 = 0x3f0000003f000000;
                  uVar44 = FloatVectorAdd(unaff_d11,0x3f0000003f000000,2);
                  unaff_r8 = (void *)uVar44;
                }
              }
              else {
                pUVar5 = pUStack_168;
              }
LAB_00054320:
              unaff_r6 = 0;
              pUVar9 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                FixedToFP(unaff_d10,0,0,0,0x20);
                pvStack_190 = (void *)0x0;
                in_d18 = CONCAT44(unaff_r8,unaff_r8);
                in_d16 = CONCAT44(unaff_r5,unaff_r5);
                auVar38._8_8_ = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                auVar38._0_8_ = FloatVectorMult(unaff_d8,in_d16,2,0x20);
                UnityEngine.Transform::set_localPosition
                          (pUVar9,auVar38._0_12_,(void *)auVar38._0_8_);
                pUVar9 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  pvStack_190 = (void *)0x0;
                  UnityEngine.Transform::set_localScale
                            (pUVar9,auVar38._0_12_,(void *)unaff_d9.instanceID);
                  return;
                }
                goto LAB_0005438e;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
LAB_0005438e:
    uVar44 = func_0x00e899f0();
    pvVar6 = (void *)((ulonglong)uVar44 >> 0x20);
    __this_01 = (UIWidget *)uVar44;
    uStack_194 = 0x54393;
    UStack_1e0._0_8_ = unaff_d8;
    UStack_1e0.m_UnityRuntimeReferenceData = unaff_d9;
    uStack_1d0 = unaff_d10;
    dStack_1c8 = unaff_d11;
    uStack_1c0 = unaff_d12;
    pvStack_1b0 = unaff_r8;
    pUStack_1ac = __this_00;
    pvStack_1a8 = unaff_r11;
    pUStack_1a4 = pUVar5;
    pvStack_1a0 = unaff_r5;
    iStack_19c = unaff_r6;
    ppuStack_198 = &puStack_d8;
    if (cRam0141c298 == '\0') {
      uVar10 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
      uVar10 = func_0x00e8e864(0x800000b4);
      *(undefined4 *)PTR_DAT_0127c5c8 = uVar10;
      uVar10 = func_0x00e8e864(0x800000b5);
      *(undefined4 *)PTR_DAT_0127c5cc = uVar10;
      uVar10 = func_0x00e8e864(0x800000b6);
      *(undefined4 *)PTR_DAT_0127c5d0 = uVar10;
      cRam0141c298 = '\x01';
    }
    iVar7 = __this_01[1].mPivot;
    fVar17 = UIWidget::get_alpha(__this_01,(void *)0x0);
    method_06 = __this_01->mPanel;
    bVar3 = method_06 != (UIPanel *)0x0;
    if (bVar3) {
      in_d18 = CONCAT44(extraout_r0_01,extraout_r0_01);
      fVar17 = method_06->mAlpha;
    }
    auVar39._4_12_ = extraout_var_11;
    auVar39._0_4_ = fVar17;
    if (bVar3) {
      in_d16 = CONCAT44(iVar7,iVar7);
    }
    uVar44 = FloatVectorMult(in_d18,auVar39._0_8_,2,0x20);
    __this_02 = extraout_r0_01;
    if (bVar3) {
      __this_02 = __this_01[1].klass;
    }
    if (!(!bVar3 || __this_02 == (UIFont *)0x0)) {
      c._8_8_ = extraout_var_11._4_8_;
      c._0_8_ = FloatVectorMult(in_d16,uVar44,2,0x20);
      iVar7 = (int)c._0_8_;
      bVar3 = UIFont::get_premultipliedAlpha(__this_02,method_06);
      if (bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          c.r = (float)func_0x00e97f1c();
          c.g = (float)extraout_var_12._0_4_;
          c.b = (float)extraout_var_12._4_4_;
          c.a = (float)extraout_var_12._8_4_;
        }
        c = NGUITools::ApplyPMA(auStack_1f0,c,(void *)0x0);
        iVar7 = iStack_1e4;
      }
      iVar8 = iStack_18c;
      pvVar13 = pvStack_190;
      UnityEngine.Color32::op_Implicit(&uStack_1f4,c,(void *)0x0);
      puVar2 = PTR_DAT_0127c5d0;
      if ((int)pvVar13 < iVar8) {
        iVar8 = (int)pvVar13 * 4 + 0x10;
        iVar15 = (int)pvVar13 * 0xc + 0x18;
        iVar12 = (int)pvVar13 * 8;
        uVar44 = CONCAT44(SUB84(unaff_d8,4),pUStack_184);
        uVar42 = CONCAT44(unaff_d9.cachedPtr,uStack_188);
        iVar16 = 0;
        do {
          if (pvVar6 != (void *)0x0) {
            iVar7 = *(int *)((int)pvVar6 + 8);
          }
          if (pvVar6 == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
          uVar14 = (int)pvVar13 + iVar16;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            c.r = (float)func_0x00e89944();
            c.g = (float)extraout_var_13._0_4_;
            c.b = (float)extraout_var_13._4_4_;
            c.a = (float)extraout_var_13._8_4_;
          }
          BetterList<Vector3>::Add(pvVar6,c._0_12_,*(void **)(iVar7 + iVar15 + -8));
          if (__this_03 != (void *)0x0) {
            iVar7 = *(int *)((int)__this_03 + 8);
          }
          if (__this_03 == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            c.r = (float)func_0x00e89944();
            c.g = (float)extraout_var_14._0_4_;
            c.b = (float)extraout_var_14._4_4_;
            c.a = (float)extraout_var_14._8_4_;
          }
          BetterList<Vector2>::Add(__this_03,c._0_8_,*(void **)(iVar12 + iVar7 + iVar16 * 8 + 0x10))
          ;
          if (__this_04 != (void *)0x0) {
            iVar7 = *(int *)((int)__this_04 + 8);
          }
          if (__this_04 == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_15;
            c = (UnityEngine_Color)(auVar1 << 0x20);
          }
          BetterList<Color32>::Add
                    (__this_04,*(UnityEngine_Color32 *)(iVar8 + iVar7 + iVar16 * 4),*(void **)puVar2
                    );
          auVar41 = c._4_12_;
          iVar7 = *(int *)((int)pvVar6 + 8);
          if (iVar7 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar41 = extraout_var_16;
          }
          puVar11 = (undefined4 *)(iVar7 + iVar15);
          iVar7 = *(int *)((int)pvVar6 + 8);
          auVar40._0_4_ = puVar11[-2];
          auVar40._4_12_ = auVar41;
          c.a = auVar41._8_4_;
          c._0_8_ = auVar40._0_8_;
          c.b = (float)puVar11[-1];
          if (iVar7 == 0) goto LAB_0005467a;
          uVar45 = FloatVectorAdd(c._8_8_,uVar44,2);
          uVar10 = *puVar11;
          uVar46 = FloatVectorAdd(c._0_8_,uVar42,2);
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            c.r = (float)func_0x00e89944();
            c.g = (float)extraout_var_17._0_4_;
            c.b = (float)extraout_var_17._4_4_;
            c.a = (float)extraout_var_17._8_4_;
          }
          pvVar13 = pvStack_190;
          puVar11 = (undefined4 *)(iVar7 + iVar15);
          puVar11[-2] = (int)uVar46;
          puVar11[-1] = (int)uVar45;
          *puVar11 = uVar10;
          iVar7 = *(int *)((int)__this_04 + 8);
          if (iVar7 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            c.r = (float)func_0x00e89944();
            c.g = (float)extraout_var_18._0_4_;
            c.b = (float)extraout_var_18._4_4_;
            c.a = (float)extraout_var_18._8_4_;
          }
          iVar15 = iVar15 + 0xc;
          *(undefined4 *)(iVar8 + iVar7 + iVar16 * 4) = uStack_1f4;
          iVar16 = iVar16 + 1;
        } while ((int)pvVar13 + iVar16 < iStack_18c);
      }
      return;
    }
LAB_0005467a:
    func_0x00e899f0();
    return;
  }
  pUVar5 = UIWidget::get_cachedTransform(__this_00,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  auVar19._0_12_ =
       UnityEngine.Transform::get_localScale
                 ((UnityEngine_Transform *)&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,pUVar5)
  ;
  auVar19._12_4_ = extraout_s3;
  pvVar6 = (void *)uStack_110;
  iVar7 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,auVar19._0_4_,UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
  iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar19._0_4_,pvVar6);
  pUVar5 = UIWidget::get_cachedTransform(__this_00,method_00);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar44 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
  uVar42 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  iVar15 = (int)uVar42;
  UVar18 = UnityEngine.Transform::get_localPosition(&UStack_120,pUVar5);
  puStack_124 = UStack_120.monitor;
  pvVar6 = UStack_120.klass;
  iVar12 = UnityEngine.Mathf::RoundToInt
                     ((void *)0x0,UVar18.x,(void *)UStack_120.m_UnityRuntimeReferenceData.instanceID
                     );
  uVar42 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar42;
  uVar43 = SUB84(unaff_d11,0);
  uVar10 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  UStack_134.m_UnityRuntimeReferenceData.instanceID = iVar15;
  if (((iVar7 % 2 == 1) && ((uint)__this_00->mPivot < 8)) &&
     ((1 << (__this_00->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar4 = func_0x00e0c228(pvVar6);
    auVar20._8_8_ = extraout_var._4_8_;
    auVar20._0_8_ = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2);
  }
  else {
    dVar47 = (double)func_0x00e0c234(SUB84((double)(float)pvVar6,0),
                                     (int)((ulonglong)(double)(float)pvVar6 >> 0x20),
                                     auStack_13c + 0x34);
    if (0.0 <= (float)pvVar6) {
      if (dVar47 != 0.5) {
        uVar42 = FloatVectorAdd(CONCAT44(pvVar6,pvVar6),0x3f0000003f000000,2);
        uVar14 = func_0x00e0c228((int)uVar42);
        uVar42 = extraout_var_03._4_8_;
        goto LAB_0004557e;
      }
      uVar14 = func_0x00e0c230(uVar43,uVar10);
      auVar20._0_4_ = (float)unaff_d11;
      auVar20._4_12_ = extraout_var_01;
      if ((uVar14 & 1) != 0) {
        uVar42 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar47 == -0.5) {
      uVar14 = func_0x00e0c230(uVar43,uVar10);
      auVar20._0_4_ = (float)unaff_d11;
      auVar20._4_12_ = extraout_var_00;
      if ((uVar14 & 1) != 0) {
        uVar42 = 0xbf800000bf800000;
LAB_0004554e:
        auVar20._0_8_ = FloatVectorAdd(auVar20._0_8_,uVar42,2);
      }
    }
    else {
      uVar42 = FloatVectorAdd(CONCAT44(pvVar6,pvVar6),0xbf000000bf000000,2);
      uVar14 = func_0x00e0c22c((int)uVar42);
      uVar42 = extraout_var_02._4_8_;
LAB_0004557e:
      auVar20._4_4_ = 0;
      auVar20._0_4_ = (float)uVar14;
      auVar20._8_8_ = uVar42;
    }
  }
  puVar11 = puStack_124;
  if ((iVar8 % 2 == 1) && (__this_00->mPivot - 3U < 3)) {
    uVar10 = func_0x00e0c22c();
    auVar21._4_12_ = extraout_var_04;
    auVar21._0_4_ = extraout_s0;
    FloatVectorAdd(CONCAT44(uVar10,uVar10),0xbf000000bf000000,2);
    pvVar6 = extraout_r1;
  }
  else {
    uVar42 = CONCAT44(puStack_124,puStack_124);
    dVar47 = (double)func_0x00e0c234(SUB84((double)(float)puStack_124,0),
                                     (int)((ulonglong)(double)(float)puStack_124 >> 0x20),
                                     auStack_13c + 0x34);
    if (0.0 <= (float)puVar11) {
      if (dVar47 == 0.5) {
        auVar21._0_4_ = func_0x00e0c230(uVar43,uVar10);
        auVar21._4_12_ = extraout_var_06;
        FloatVectorAdd(CONCAT44(uVar10,(float)unaff_d11),0x3f8000003f800000,2);
        pvVar6 = extraout_r1_01;
      }
      else {
        uVar42 = FloatVectorAdd(uVar42,0x3f0000003f000000,2);
        auVar21._0_4_ = func_0x00e0c228((int)uVar42);
        auVar21._4_12_ = extraout_var_08;
        pvVar6 = extraout_r1_03;
      }
    }
    else if (dVar47 == -0.5) {
      auVar21._0_4_ = func_0x00e0c230(uVar43,uVar10);
      auVar21._4_12_ = extraout_var_05;
      FloatVectorAdd(CONCAT44(uVar10,(float)unaff_d11),0xbf800000bf800000,2);
      pvVar6 = extraout_r1_00;
    }
    else {
      uVar42 = FloatVectorAdd(uVar42,0xbf000000bf000000,2);
      auVar21._0_4_ = func_0x00e0c22c((int)uVar42);
      auVar21._4_12_ = extraout_var_07;
      pvVar6 = extraout_r1_02;
    }
  }
  pUVar5 = UIWidget::get_cachedTransform(__this_00,pvVar6);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_134.monitor = (void *)0x0;
    UnityEngine.Transform::set_localPosition(pUVar5,auVar21._0_12_,auVar20._0_4_);
    pUVar5 = UIWidget::get_cachedTransform(__this_00,method_01);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UStack_134.monitor = (void *)0x0;
      UnityEngine.Transform::set_localScale(pUVar5,auVar21._0_12_,(void *)uVar44);
      return;
    }
  }
LAB_00045698:
  pvVar6 = (void *)func_0x00e899f0();
  UStack_134.klass = UIWidget::get_relativeSize + 1;
  ppuStack_138 = &puStack_d8;
  UnityEngine.Vector2::get_one(pvVar6,(void *)0x0);
  return;
}



// void UILabel__MakePixelPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x500d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePixelPerfect(UILabel *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Quaternion rhs;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *extraout_r0;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  UIWidget *__this_00;
  undefined4 uVar11;
  UIFont *extraout_r0_00;
  UIFont *__this_01;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_01;
  void *method_02;
  void *method_03;
  UIPanel *method_04;
  int iVar13;
  void *__this_02;
  void *__this_03;
  void *unaff_r5;
  void *pvVar14;
  uint uVar15;
  int unaff_r6;
  undefined4 unaff_r8;
  int iVar16;
  int iVar17;
  void *unaff_r11;
  undefined4 extraout_s0;
  float fVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar20;
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  undefined8 uVar35;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  undefined8 extraout_d1;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion lhs;
  undefined1 auVar32 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  float extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined1 auVar36 [12];
  undefined4 uVar37;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  double unaff_d11;
  undefined8 uVar38;
  undefined8 unaff_d12;
  undefined8 uVar39;
  double dVar40;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 uStack_124;
  undefined1 auStack_120 [12];
  int iStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e0;
  UILabel *pUStack_dc;
  void *pvStack_d8;
  undefined1 *puStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_80;
  float fStack_70;
  undefined1 auStack_6c [4];
  undefined1 *puStack_68;
  undefined1 auStack_64 [8];
  int iStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  
  puVar1 = auStack_64 + 0x5c;
  puVar9 = auStack_64 + 0x14;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this->mFont != (UIFont *)0x0) {
      UIFont::get_pixelSize(__this->mFont,method_02);
      pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      unaff_r5 = extraout_r0;
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_64,pUVar7);
        if (__this->mFont != (UIFont *)0x0) {
          unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
          iVar8 = UIFont::get_size(__this->mFont,method_03);
          func_0x00e97d5c(&pvStack_58,0xc,__this);
          auVar24._0_4_ = (*(code *)*uStack_54)(auStack_6c,pvStack_58);
          auVar36._4_8_ = extraout_d3;
          auVar36._0_4_ = extraout_s5;
          auVar24._4_12_ = extraout_var_09;
          in_d16 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          iStack_bc = 0;
          unaff_d9 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
          pvStack_c0 = (void *)unaff_d9;
          auVar25._0_8_ =
               UnityEngine.Vector2::op_Multiply
                         (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,auVar24._0_8_,
                          extraout_var_09._4_4_,(void *)0x0);
          auVar25._8_8_ = extraout_d1;
          auVar26._4_12_ = auVar25._4_12_;
          auVar26._0_4_ =
               (float)UStack_80.m_UnityRuntimeReferenceData.cachedPtr / (float)extraout_r0;
          unaff_r5 = (void *)(fStack_70 / (float)extraout_r0);
          unaff_r6 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar26._0_4_,(void *)auVar26._0_4_);
          puVar9 = (undefined1 *)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar26._0_4_,unaff_r5);
          pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            iStack_a8 = unaff_r6;
            puStack_a4 = puVar9;
            auVar27._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_80,pUVar7);
            auVar27._12_4_ = extraout_s3_00;
            auVar28._4_12_ = auVar27._4_12_;
            auVar28._0_4_ = (float)UStack_80.klass / (float)extraout_r0;
            auVar29._8_8_ = auVar27._8_8_;
            auVar29._0_8_ = FloatVectorMult(auVar28._0_8_,0x4080000040800000,2,0x20);
            iVar8 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar29._0_8_,(void *)(float)auVar29._0_8_);
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = (float)UStack_80.monitor / (float)extraout_r0;
            auVar31._8_8_ = auVar29._8_8_;
            auVar31._0_8_ = FloatVectorMult(auVar30._0_8_,0x4080000040800000,2,0x20);
            unaff_d12 = CONCAT44(iVar8 >> 2,iVar8 >> 2);
            iVar8 = UnityEngine.Mathf::CeilToInt
                              ((void *)0x0,(float)auVar31._0_8_,(void *)(float)auVar31._0_8_);
            iVar10 = UnityEngine.Mathf::RoundToInt
                               ((void *)0x0,auVar31._0_4_,
                                (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID);
            unaff_d10 = CONCAT44(iVar10,iVar10);
            pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
            unaff_r5 = (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              unaff_d12 = FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_d11 = (double)FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              unaff_r11 = (void *)unaff_d12;
              unaff_r8 = SUB84(unaff_d11,0);
              UnityEngine.Transform::get_localRotation(&UStack_90,pUVar7);
              lhs = UnityEngine.Quaternion::get_identity(&iStack_a0,(void *)0x0);
              pvStack_c0 = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
              iStack_bc = iStack_a0;
              uStack_b8 = uStack_9c;
              puStack_b4 = puStack_98;
              uStack_b0 = uStack_94;
              uStack_ac = 0;
              rhs.y = (float)auVar36._0_4_;
              rhs.z = (float)auVar36._4_4_;
              rhs.w = (float)auVar36._8_4_;
              rhs.x = extraout_s4;
              bVar4 = UnityEngine.Quaternion::op_Equality((void *)0x0,lhs,rhs,UStack_90.klass);
              puVar9 = puStack_a4;
              unaff_r5 = unaff_r11;
              if (bVar4) {
                if ((iStack_a8 % 2 == 1) &&
                   (((iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 1 ||
                     (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 4)) ||
                    (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 == 7)))) {
                  in_d16 = 0x3f0000003f000000;
                  uVar19 = FloatVectorAdd(unaff_d12,0x3f0000003f000000,2);
                  unaff_r5 = (void *)uVar19;
                }
                if ((int)puVar9 % 2 == 1) {
                  iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
                  if ((iVar8 != 3) &&
                     (iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar8 != 4)) {
                    iVar8 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
                    if (iVar8 != 5) goto LAB_00054320;
                  }
                  in_d16 = 0x3f0000003f000000;
                  uVar19 = FloatVectorAdd(unaff_d11,0x3f0000003f000000,2);
                  unaff_r8 = (undefined4)uVar19;
                }
              }
              else {
                puVar9 = puStack_98;
              }
LAB_00054320:
              unaff_r6 = 0;
              pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                FixedToFP(unaff_d10,0,0,0,0x20);
                pvStack_c0 = (void *)0x0;
                in_d18 = CONCAT44(unaff_r8,unaff_r8);
                in_d16 = CONCAT44(unaff_r5,unaff_r5);
                auVar32._8_8_ = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                auVar32._0_8_ = FloatVectorMult(unaff_d8,in_d16,2,0x20);
                UnityEngine.Transform::set_localPosition
                          (pUVar7,auVar32._0_12_,(void *)auVar32._0_8_);
                pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  pvStack_c0 = (void *)0x0;
                  UnityEngine.Transform::set_localScale(pUVar7,auVar32._0_12_,(void *)unaff_d9);
                  return;
                }
                goto LAB_0005438e;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
LAB_0005438e:
    uVar19 = func_0x00e899f0();
    pvVar6 = (void *)((ulonglong)uVar19 >> 0x20);
    __this_00 = (UIWidget *)uVar19;
    uStack_c4 = 0x54393;
    uStack_108 = unaff_d9;
    uStack_100 = unaff_d10;
    dStack_f8 = unaff_d11;
    uStack_f0 = unaff_d12;
    uStack_e0 = unaff_r8;
    pUStack_dc = __this;
    pvStack_d8 = unaff_r11;
    puStack_d4 = puVar9;
    pvStack_d0 = unaff_r5;
    iStack_cc = unaff_r6;
    puStack_c8 = puVar1;
    if (cRam0141c298 == '\0') {
      uVar11 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
      uVar11 = func_0x00e8e864(0x800000b4);
      *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
      uVar11 = func_0x00e8e864(0x800000b5);
      *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
      uVar11 = func_0x00e8e864(0x800000b6);
      *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
      cRam0141c298 = '\x01';
    }
    iVar8 = __this_00[1].mPivot;
    fVar18 = UIWidget::get_alpha(__this_00,(void *)0x0);
    method_04 = __this_00->mPanel;
    bVar4 = method_04 != (UIPanel *)0x0;
    if (bVar4) {
      in_d18 = CONCAT44(extraout_r0_00,extraout_r0_00);
      fVar18 = method_04->mAlpha;
    }
    auVar33._4_12_ = extraout_var_10;
    auVar33._0_4_ = fVar18;
    if (bVar4) {
      in_d16 = CONCAT44(iVar8,iVar8);
    }
    uVar19 = FloatVectorMult(in_d18,auVar33._0_8_,2,0x20);
    __this_01 = extraout_r0_00;
    if (bVar4) {
      __this_01 = __this_00[1].klass;
    }
    if (!(bVar4 && __this_01 != (UIFont *)0x0)) {
LAB_0005467a:
      func_0x00e899f0();
      return;
    }
    c._8_8_ = extraout_var_10._4_8_;
    c._0_8_ = FloatVectorMult(in_d16,uVar19,2,0x20);
    iVar8 = (int)c._0_8_;
    bVar4 = UIFont::get_premultipliedAlpha(__this_01,method_04);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        c.r = (float)func_0x00e97f1c();
        c.g = (float)extraout_var_11._0_4_;
        c.b = (float)extraout_var_11._4_4_;
        c.a = (float)extraout_var_11._8_4_;
      }
      c = NGUITools::ApplyPMA(auStack_120,c,(void *)0x0);
      iVar8 = iStack_114;
    }
    iVar10 = iStack_bc;
    pvVar14 = pvStack_c0;
    UnityEngine.Color32::op_Implicit(&uStack_124,c,(void *)0x0);
    puVar3 = PTR_DAT_0127c5d0;
    if ((int)pvVar14 < iVar10) {
      iVar10 = (int)pvVar14 * 4 + 0x10;
      iVar16 = (int)pvVar14 * 0xc + 0x18;
      iVar13 = (int)pvVar14 * 8;
      uVar19 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_b4);
      uVar35 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b8);
      iVar17 = 0;
      do {
        if (pvVar6 != (void *)0x0) {
          iVar8 = *(int *)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        uVar15 = (int)pvVar14 + iVar17;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_12._0_4_;
          c.b = (float)extraout_var_12._4_4_;
          c.a = (float)extraout_var_12._8_4_;
        }
        BetterList<Vector3>::Add(pvVar6,c._0_12_,*(void **)(iVar8 + iVar16 + -8));
        if (__this_02 != (void *)0x0) {
          iVar8 = *(int *)((int)__this_02 + 8);
        }
        if (__this_02 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_13._0_4_;
          c.b = (float)extraout_var_13._4_4_;
          c.a = (float)extraout_var_13._8_4_;
        }
        BetterList<Vector2>::Add(__this_02,c._0_8_,*(void **)(iVar13 + iVar8 + iVar17 * 8 + 0x10));
        if (__this_03 != (void *)0x0) {
          iVar8 = *(int *)((int)__this_03 + 8);
        }
        if (__this_03 == (void *)0x0 || iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_14;
          c = (UnityEngine_Color)(auVar2 << 0x20);
        }
        BetterList<Color32>::Add
                  (__this_03,*(UnityEngine_Color32 *)(iVar10 + iVar8 + iVar17 * 4),*(void **)puVar3)
        ;
        auVar36 = c._4_12_;
        iVar8 = *(int *)((int)pvVar6 + 8);
        if (iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar36 = extraout_var_15;
        }
        puVar12 = (undefined4 *)(iVar8 + iVar16);
        iVar8 = *(int *)((int)pvVar6 + 8);
        auVar34._0_4_ = puVar12[-2];
        auVar34._4_12_ = auVar36;
        c.a = auVar36._8_4_;
        c._0_8_ = auVar34._0_8_;
        c.b = (float)puVar12[-1];
        if (iVar8 == 0) goto LAB_0005467a;
        uVar38 = FloatVectorAdd(c._8_8_,uVar19,2);
        uVar11 = *puVar12;
        uVar39 = FloatVectorAdd(c._0_8_,uVar35,2);
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_16._0_4_;
          c.b = (float)extraout_var_16._4_4_;
          c.a = (float)extraout_var_16._8_4_;
        }
        pvVar14 = pvStack_c0;
        puVar12 = (undefined4 *)(iVar8 + iVar16);
        puVar12[-2] = (int)uVar39;
        puVar12[-1] = (int)uVar38;
        *puVar12 = uVar11;
        iVar8 = *(int *)((int)__this_03 + 8);
        if (iVar8 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar8 + 0xc) <= uVar15) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_17._0_4_;
          c.b = (float)extraout_var_17._4_4_;
          c.a = (float)extraout_var_17._8_4_;
        }
        iVar16 = iVar16 + 0xc;
        *(undefined4 *)(iVar10 + iVar8 + iVar17 * 4) = uStack_124;
        iVar17 = iVar17 + 1;
      } while ((int)pvVar14 + iVar17 < iStack_bc);
    }
    return;
  }
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  auVar21._0_12_ =
       UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_64 + 0x20),pUVar7);
  auVar21._12_4_ = extraout_s3;
  iVar8 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,auVar21._0_4_,(void *)((ulonglong)unaff_d9 >> 0x20));
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,(void *)unaff_d10);
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,method_00);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  iVar16 = (int)uVar35;
  UVar20 = UnityEngine.Transform::get_localPosition
                     ((UnityEngine_Transform *)(auStack_64 + 0x14),pUVar7);
  uStack_54 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
  fVar18 = (float)unaff_d8;
  iVar13 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar20.x,(void *)unaff_d9);
  uVar35 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  pvStack_58 = (void *)uVar35;
  uVar37 = SUB84(unaff_d11,0);
  uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  iStack_5c = iVar16;
  if (((iVar8 % 2 == 1) && ((uint)__this->mPivot < 8)) &&
     ((1 << (__this->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar5 = func_0x00e0c228(fVar18);
    auVar22._8_8_ = extraout_var._4_8_;
    auVar22._0_8_ = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2);
  }
  else {
    dVar40 = (double)func_0x00e0c234(SUB84((double)fVar18,0),
                                     (int)((ulonglong)(double)fVar18 >> 0x20),auStack_64 + 0x2c);
    if (0.0 <= fVar18) {
      if (dVar40 != 0.5) {
        uVar35 = FloatVectorAdd(CONCAT44(fVar18,fVar18),0x3f0000003f000000,2);
        uVar15 = func_0x00e0c228((int)uVar35);
        uVar35 = extraout_var_03._4_8_;
        goto LAB_0004557e;
      }
      uVar15 = func_0x00e0c230(uVar37,uVar11);
      auVar22._0_4_ = (float)unaff_d11;
      auVar22._4_12_ = extraout_var_01;
      if ((uVar15 & 1) != 0) {
        uVar35 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar40 == -0.5) {
      uVar15 = func_0x00e0c230(uVar37,uVar11);
      auVar22._0_4_ = (float)unaff_d11;
      auVar22._4_12_ = extraout_var_00;
      if ((uVar15 & 1) != 0) {
        uVar35 = 0xbf800000bf800000;
LAB_0004554e:
        auVar22._0_8_ = FloatVectorAdd(auVar22._0_8_,uVar35,2);
      }
    }
    else {
      uVar35 = FloatVectorAdd(CONCAT44(fVar18,fVar18),0xbf000000bf000000,2);
      uVar15 = func_0x00e0c22c((int)uVar35);
      uVar35 = extraout_var_02._4_8_;
LAB_0004557e:
      auVar22._4_4_ = 0;
      auVar22._0_4_ = (float)uVar15;
      auVar22._8_8_ = uVar35;
    }
  }
  puVar12 = uStack_54;
  if ((iVar10 % 2 == 1) && (__this->mPivot - 3U < 3)) {
    uVar11 = func_0x00e0c22c();
    auVar23._4_12_ = extraout_var_04;
    auVar23._0_4_ = extraout_s0;
    FloatVectorAdd(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2);
    pvVar6 = extraout_r1;
  }
  else {
    uVar35 = CONCAT44(uStack_54,uStack_54);
    dVar40 = (double)func_0x00e0c234(SUB84((double)(float)uStack_54,0),
                                     (int)((ulonglong)(double)(float)uStack_54 >> 0x20),
                                     auStack_64 + 0x2c);
    if (0.0 <= (float)puVar12) {
      if (dVar40 == 0.5) {
        auVar23._0_4_ = func_0x00e0c230(uVar37,uVar11);
        auVar23._4_12_ = extraout_var_06;
        FloatVectorAdd(CONCAT44(uVar11,(float)unaff_d11),0x3f8000003f800000,2);
        pvVar6 = extraout_r1_01;
      }
      else {
        uVar35 = FloatVectorAdd(uVar35,0x3f0000003f000000,2);
        auVar23._0_4_ = func_0x00e0c228((int)uVar35);
        auVar23._4_12_ = extraout_var_08;
        pvVar6 = extraout_r1_03;
      }
    }
    else if (dVar40 == -0.5) {
      auVar23._0_4_ = func_0x00e0c230(uVar37,uVar11);
      auVar23._4_12_ = extraout_var_05;
      FloatVectorAdd(CONCAT44(uVar11,(float)unaff_d11),0xbf800000bf800000,2);
      pvVar6 = extraout_r1_00;
    }
    else {
      uVar35 = FloatVectorAdd(uVar35,0xbf000000bf000000,2);
      auVar23._0_4_ = func_0x00e0c22c((int)uVar35);
      auVar23._4_12_ = extraout_var_07;
      pvVar6 = extraout_r1_02;
    }
  }
  pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,pvVar6);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    auStack_64._4_4_ = (void *)0x0;
    UnityEngine.Transform::set_localPosition(pUVar7,auVar23._0_12_,auVar22._0_4_);
    pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this,method_01);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      auStack_64._4_4_ = (void *)0x0;
      UnityEngine.Transform::set_localScale(pUVar7,auVar23._0_12_,(void *)uVar19);
      return;
    }
  }
LAB_00045698:
  pvVar6 = (void *)func_0x00e899f0();
  auStack_64._0_4_ = UIWidget::get_relativeSize + 1;
  puStack_68 = puVar1;
  UnityEngine.Vector2::get_one(pvVar6,(void *)0x0);
  return;
}



// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x50394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ApplyShadow
               (UILabel *__this,void *verts,void *uvs,void *cols,int start,int end,float x,float y,
               void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  UIFont *extraout_r0;
  UIFont *__this_00;
  undefined4 *puVar4;
  UIPanel *method_00;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar17;
  undefined4 in_stack_0000000c;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  int iStack_54;
  
  if (cRam0141c298 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar3;
    cRam0141c298 = '\x01';
  }
  fVar6 = (__this->mEffectColor).a;
  fVar12 = UIWidget::get_alpha((UIWidget *)__this,(void *)0x0);
  method_00 = __this->mPanel;
  bVar11 = method_00 != (UIPanel *)0x0;
  if (bVar11) {
    in_d18 = CONCAT44(extraout_r0,extraout_r0);
    fVar12 = method_00->mAlpha;
  }
  auVar13._4_12_ = extraout_var;
  auVar13._0_4_ = fVar12;
  if (bVar11) {
    in_d16 = CONCAT44(fVar6,fVar6);
  }
  uVar17 = FloatVectorMult(in_d18,auVar13._0_8_,2,0x20);
  __this_00 = extraout_r0;
  if (bVar11) {
    __this_00 = __this->mFont;
  }
  if (bVar11 && __this_00 != (UIFont *)0x0) {
    c._8_8_ = extraout_var._4_8_;
    c._0_8_ = FloatVectorMult(in_d16,uVar17,2,0x20);
    iVar7 = (int)c._0_8_;
    bVar11 = UIFont::get_premultipliedAlpha(__this_00,method_00);
    if (bVar11) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        c.r = (float)func_0x00e97f1c();
        c.g = (float)extraout_var_00._0_4_;
        c.b = (float)extraout_var_00._4_4_;
        c.a = (float)extraout_var_00._8_4_;
      }
      c = NGUITools::ApplyPMA(auStack_60,c,(void *)0x0);
      iVar7 = iStack_54;
    }
    UnityEngine.Color32::op_Implicit(&uStack_64,c,(void *)0x0);
    puVar2 = PTR_DAT_0127c5d0;
    if (start < end) {
      iVar5 = start * 4 + 0x10;
      iVar9 = start * 0xc + 0x18;
      iVar10 = 0;
      do {
        if (verts != (void *)0x0) {
          iVar7 = *(int *)((int)verts + 8);
        }
        if (verts == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        uVar8 = start + iVar10;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_01._0_4_;
          c.b = (float)extraout_var_01._4_4_;
          c.a = (float)extraout_var_01._8_4_;
        }
        BetterList<Vector3>::Add(verts,c._0_12_,*(void **)(iVar7 + iVar9 + -8));
        if (uvs != (void *)0x0) {
          iVar7 = *(int *)((int)uvs + 8);
        }
        if (uvs == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_02._0_4_;
          c.b = (float)extraout_var_02._4_4_;
          c.a = (float)extraout_var_02._8_4_;
        }
        BetterList<Vector2>::Add(uvs,c._0_8_,*(void **)(start * 8 + iVar7 + iVar10 * 8 + 0x10));
        if (cols != (void *)0x0) {
          iVar7 = *(int *)((int)cols + 8);
        }
        if (cols == (void *)0x0 || iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_03;
          c = (UnityEngine_Color)(auVar1 << 0x20);
        }
        BetterList<Color32>::Add
                  (cols,*(UnityEngine_Color32 *)(iVar5 + iVar7 + iVar10 * 4),*(void **)puVar2);
        auVar15 = c._4_12_;
        iVar7 = *(int *)((int)verts + 8);
        if (iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar15 = extraout_var_04;
        }
        puVar4 = (undefined4 *)(iVar7 + iVar9);
        iVar7 = *(int *)((int)verts + 8);
        auVar14._0_4_ = puVar4[-2];
        auVar14._4_12_ = auVar15;
        c.a = auVar15._8_4_;
        c._0_8_ = auVar14._0_8_;
        c.b = (float)puVar4[-1];
        if (iVar7 == 0) goto LAB_0005467a;
        uVar17 = FloatVectorAdd(c._8_8_,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                 in_stack_0000000c),2);
        uVar3 = *puVar4;
        uVar16 = FloatVectorAdd(c._0_8_,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),method),2);
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_05._0_4_;
          c.b = (float)extraout_var_05._4_4_;
          c.a = (float)extraout_var_05._8_4_;
        }
        puVar4 = (undefined4 *)(iVar7 + iVar9);
        puVar4[-2] = (int)uVar16;
        puVar4[-1] = (int)uVar17;
        *puVar4 = uVar3;
        iVar7 = *(int *)((int)cols + 8);
        if (iVar7 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          c.r = (float)func_0x00e89944();
          c.g = (float)extraout_var_06._0_4_;
          c.b = (float)extraout_var_06._4_4_;
          c.a = (float)extraout_var_06._8_4_;
        }
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar5 + iVar7 + iVar10 * 4) = uStack_64;
        iVar10 = iVar10 + 1;
      } while (start + iVar10 < end);
    }
    return;
  }
LAB_0005467a:
  func_0x00e899f0();
  return;
}



// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x50684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnFill(UILabel *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined1 premultiply;
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *method_00;
  UIPanel *pUVar4;
  UIFont *pUVar5;
  uint uVar6;
  UnityEngine_Transform *method_01;
  void *method_02;
  void *method_03;
  int iVar7;
  void *method_04;
  void *method_05;
  void *method_06;
  int iVar8;
  UnityEngine_Color UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color c;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 unaff_d10;
  float fVar15;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  int iVar19;
  void *in_stack_ffffff4c;
  int iStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  System_String *pSStack_98;
  void *pvStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Color32 UStack_7c;
  undefined4 auStack_78 [2];
  UnityEngine_Color32 UStack_70;
  UnityEngine_Color32 UStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  int iStack_50;
  void *pvStack_4c;
  UnityEngine_Material *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  
  if (cRam0141c29c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c29c = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  MakePositionPerfect(__this,method_02);
  method_00 = (void *)UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
  if (verts == (void *)0x0) goto LAB_00054a18;
  iVar8 = *(int *)((int)verts + 0xc);
  UVar9 = UIWidget::get_color((UIWidget *)auStack_58,__this);
  pUVar4 = __this->mPanel;
  pUVar5 = (UIFont *)0x0;
  if (pUVar4 != (UIPanel *)0x0) {
    auVar10._4_12_ = UVar9._4_12_;
    auVar10._0_4_ = pvStack_4c;
    UVar9._0_8_ = auVar10._0_8_;
    UVar9.b = pUVar4->mAlpha;
    pUVar5 = __this->mFont;
    iStack_a4 = iVar8;
    pvStack_a0 = uvs;
    pvStack_9c = cols;
    pvStack_94 = verts;
  }
  if (pUVar4 == (UIPanel *)0x0 || pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
  c._8_8_ = UVar9._8_8_;
  c._0_8_ = FloatVectorMult(UVar9._0_8_,c._8_8_,2,0x20);
  uVar3 = (undefined4)c._0_8_;
  bVar2 = UIFont::get_premultipliedAlpha(pUVar5,method_03);
  iVar8 = iStack_50;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      c.r = (float)func_0x00e97f1c();
      c.g = (float)extraout_var._0_4_;
      c.b = (float)extraout_var._4_4_;
      c.a = (float)extraout_var._8_4_;
    }
    c = NGUITools::ApplyPMA(auStack_68,c,(void *)0x0);
    uVar3 = uStack_5c;
    iVar8 = iStack_60;
  }
  uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (method_00 < (void *)0x9) {
    uVar6 = 1 << ((uint)method_00 & 0xff);
    if ((uVar6 & 0x49) == 0) {
      if ((uVar6 & 0x124) == 0) goto LAB_00054872;
      pUVar5 = __this->mFont;
      pSStack_98 = get_processedText(__this,method_00);
      uVar18 = 0;
      UnityEngine.Color32::op_Implicit(&UStack_70,c,(void *)0x0);
      iVar7 = __this->mSymbols;
      cVar1 = __this->mEncoding;
      func_0x00e97d5c(&pUStack_48,0xc,__this);
      (*pUStack_44->klass)(auStack_78,pUStack_48,pUStack_44,pUStack_44->klass,iVar8,uVar3,uVar18);
      if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
      iVar8 = UIFont::get_size(__this->mFont,method_04);
      uVar17 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar17 = FloatVectorMult(CONCAT44(uVar13,auStack_78[0]),uVar17,2,0x20);
      iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar17,(void *)(float)uVar17);
      if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
      iVar19 = 2;
      premultiply = __this->mPremultiply;
      goto LAB_000548f2;
    }
    pUVar5 = __this->mFont;
    pSStack_98 = get_processedText(__this,method_00);
    UnityEngine.Color32::op_Implicit(&UStack_6c,c,(void *)0x0);
    if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
    bVar2 = __this->mEncoding;
    iVar7 = __this->mSymbols;
    premultiply = __this->mPremultiply;
    iVar19 = 0;
    iVar8 = 0;
  }
  else {
LAB_00054872:
    pUVar5 = __this->mFont;
    pSStack_98 = get_processedText(__this,method_00);
    uVar18 = 0;
    UnityEngine.Color32::op_Implicit(&UStack_7c,c,(void *)0x0);
    iVar7 = __this->mSymbols;
    cVar1 = __this->mEncoding;
    func_0x00e97d5c(&pUStack_48,0xc,__this);
    (*pUStack_44->klass)
              (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,pUStack_48,pUStack_44,
               pUStack_44->klass,iVar8,uVar3,uVar18);
    if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
    iVar8 = UIFont::get_size(__this->mFont,method_05);
    uVar17 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar17 = FloatVectorMult(CONCAT44(uVar13,UStack_90.m_UnityRuntimeReferenceData.cachedPtr),uVar17
                             ,2,0x20);
    iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar17,(void *)(float)uVar17);
    if (pUVar5 == (UIFont *)0x0) goto LAB_00054a18;
    iVar19 = 1;
    premultiply = __this->mPremultiply;
    UStack_70 = UStack_7c;
LAB_000548f2:
    bVar2 = cVar1 != '\0';
    UStack_6c = UStack_70;
  }
  UIFont::Print(pUVar5,pSStack_98,UStack_6c,pvStack_94,pvStack_a0,pvStack_9c,bVar2,iVar7,iVar19,
                iVar8,(bool)premultiply,in_stack_ffffff4c);
  if (__this->mEffectStyle != 0) {
    method_01 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (method_01 == (UnityEngine_Transform *)0x0) {
LAB_00054a18:
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar3);
      return;
    }
    UnityEngine.Transform::get_localScale(&UStack_90,method_01);
    if (((float)UStack_90.klass != 0.0) && ((float)UStack_90.monitor != 0.0)) {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00054a18;
      iVar7 = *(int *)((int)pvStack_94 + 0xc);
      iVar8 = UIFont::get_size(__this->mFont,method_06);
      fVar15 = (__this->mEffectDistance).y;
      auVar11._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      auVar11._0_8_ = 0x3f8000003f800000;
      uVar16 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),1.0 / (float)auVar11._8_8_);
      auVar12._4_12_ = auVar11._4_12_;
      auVar12._0_4_ = (__this->mEffectDistance).x;
      uVar17 = auVar12._0_8_;
      uVar14 = FloatVectorMult(uVar16,uVar17,2,0x20);
      ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iStack_a4,iVar7,auVar12._0_4_,1.0,
                  (void *)uVar14);
      if (__this->mEffectStyle == 2) {
        FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar15),2,0x20);
        uVar16 = FloatVectorNeg(uVar14,2,2);
        iVar19 = *(int *)((int)pvStack_94 + 0xc);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar7,iVar19,(float)uVar17,
                    (float)((ulonglong)uVar17 >> 0x20),(void *)uVar16);
        iVar8 = *(int *)((int)pvStack_94 + 0xc);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar19,iVar8,(float)uVar17,
                    (float)((ulonglong)uVar17 >> 0x20),(void *)uVar14);
        ApplyShadow(__this,pvStack_94,pvStack_a0,pvStack_9c,iVar8,*(int *)((int)pvStack_94 + 0xc),
                    (float)uVar17,(float)((ulonglong)uVar17 >> 0x20),(void *)uVar16);
      }
    }
  }
  return;
}



