// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumericButton___ctor (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x860a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_ctor(UINumericButton *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141c67c == '\0') {
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    method = PTR_DAT_0127d3a8;
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c67c = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac,method);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_num = (UINumeric *)uVar5;
  puVar1 = PTR_DAT_0127d3a8;
  iVar3 = *(int *)PTR_DAT_0127d3a8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = **(undefined8 **)(iVar3 + 0x50);
  uVar4 = (*(undefined8 **)(iVar3 + 0x50))[1];
  (__this->m_NormalColor).r = (float)(int)uVar5;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar4;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x10);
  uVar4 = *(undefined8 *)(iVar3 + 0x18);
  (__this->m_PressedColor).r = (float)(int)uVar5;
  (__this->m_PressedColor).g = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->m_PressedColor).b = (float)(int)uVar4;
  (__this->m_PressedColor).a = (float)(int)((ulonglong)uVar4 >> 0x20);
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  return;
}



// void UINumericButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8614c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float r;
  float in_s5;
  float extraout_s5;
  float g;
  float in_s6;
  float extraout_s6;
  float b;
  float in_s7;
  float extraout_s7;
  float a;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c680 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3c7);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c680 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_40);
  puVar1 = PTR_DAT_0127d3a8;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3a8 + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(in_q0,r,g,b,a,&uStack_50);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x86220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  UINumeric *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->m_num != (UINumeric *)0x0) {
    UINumeric::Set(__this->m_num,ui,frame,numeric,in_stack_ffffffd8);
    __this_00 = __this->m_num;
    if (__this_00 != (UINumeric *)0x0) {
      __this_00->m_AlignStyle = 1;
      value = UIClickButton::get_Rect((UIClickButton *)apvStack_20,__this);
      UINumeric::set_Rect(__this_00,value,apvStack_20[0]);
      if (__this->m_num != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_num,__this,(void *)0x0);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIClickButton::get_Rect((UIClickButton *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UINumericButton__get_Rect (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x86264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumericButton::get_Rect(UINumericButton *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIClickButton::get_Rect((UIClickButton *)__this,method);
  return UVar1;
}



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x86270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,
               float spacingOffset,void *method)

{
  UINumeric *pUVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  void *pvStack_20;
  void *pvStack_1c;
  void *pvStack_18;
  void *pvStack_14;
  
  pUVar1 = __this->m_num;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_spacingOffsetX = (float)method;
    UINumeric::Set(pUVar1,ui,frame,numeric,in_stack_ffffffd8);
    pUVar1 = __this->m_num;
    if (pUVar1 != (UINumeric *)0x0) {
      pUVar1->m_AlignStyle = 1;
      value = UIClickButton::get_Rect((UIClickButton *)&pvStack_20,__this);
      UINumeric::set_Rect(pUVar1,value,pvStack_20);
      in_stack_ffffffd8 = pvStack_14;
      if (__this->m_num != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_num,__this,(void *)0x0);
        return;
      }
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = (int)uVar3;
  *(int *)(iVar2 + 0x50) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x58) = extraout_r3;
  *(void **)(iVar2 + 0x5c) = in_stack_ffffffd8;
  *(undefined4 *)(iVar2 + 0x60) = uStack_24;
  *(void **)(iVar2 + 100) = pvStack_20;
  *(void **)(iVar2 + 0x68) = pvStack_1c;
  *(void **)(iVar2 + 0x6c) = pvStack_18;
  return;
}



// void UINumericButton__SetTextColor (UINumericButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x862c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextColor
               (UINumericButton *__this,UnityEngine_Color normalColor,UnityEngine_Color pressedColor
               ,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  (__this->m_NormalColor).r = (float)method;
  (__this->m_NormalColor).g = in_r2;
  (__this->m_NormalColor).b = in_r3;
  (__this->m_NormalColor).a = in_stack_00000000;
  (__this->m_PressedColor).r = in_stack_00000004;
  (__this->m_PressedColor).g = in_stack_00000008;
  (__this->m_PressedColor).b = in_stack_0000000c;
  (__this->m_PressedColor).a = in_stack_00000010;
  return;
}



// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x862e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumRect(UINumericButton *__this,UnityEngine_Rect rect,void *method)

{
  UIButtonBase *pUVar1;
  UIButtonBase *__this_00;
  UIControlVisible *__this_01;
  void *method_00;
  UINumeric *__this_02;
  UIButtonBase *pUVar2;
  float extraout_s0;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined8 uVar3;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  UIButtonBase *pUStack_64;
  undefined1 ***pppuStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  UIButtonBase *pUStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UINumeric *pUStack_44;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  void *apvStack_2c [3];
  int iStack_20;
  undefined1 *puStack_18;
  float fStack_14;
  undefined1 auStack_10 [8];
  
  if (__this->m_num != (UINumeric *)0x0) {
    UINumeric::set_Rect(__this->m_num,rect,method);
    return;
  }
  uVar3 = func_0x00e899f0();
  fStack_14 = 7.93167e-40;
  __this_02 = *(UINumeric **)((int)(void *)uVar3 + 0x4c);
  puStack_18 = auStack_10 + 8;
  if (__this_02 != (UINumeric *)0x0) {
    __this_02->m_AlignStyle = (int)((ulonglong)uVar3 >> 0x20);
    value = UIClickButton::get_Rect((UIClickButton *)apvStack_2c,(void *)uVar3);
    iStack_34 = iStack_20;
    UINumeric::set_Rect(__this_02,value,apvStack_2c[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_38 = 0x8a337;
  pUStack_44 = __this_02;
  ppuStack_3c = &puStack_18;
  UIButtonBase::Draw(__this_00,(void *)0x0);
  if (__this_00->m_State == 0) {
    __this_01 = __this_00[1].monitor;
    if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
    method_00 = __this_00[1].m_Parent;
    fStack_58 = __this_00[1].m_Rect.m_XMin;
    pUVar2 = (UIButtonBase *)__this_00[1].m_Rect.m_YMin;
LAB_0008a372:
    uStack_50 = 0;
    pUStack_54 = pUVar2;
    UIControlVisible::SetSpriteColor(__this_01,0,color,method_00);
  }
  else {
    pUVar2 = __this_00;
    if (__this_00->m_State == 1) {
      __this_01 = __this_00[1].monitor;
      if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
      method_00 = (void *)__this_00[1].m_Rect.m_Width;
      fStack_58 = *(float *)&__this_00[1].m_Visible;
      pUVar2 = (UIButtonBase *)__this_00[1].m_ClipRect.m_XMin;
      goto LAB_0008a372;
    }
  }
  pUVar1 = __this_00 + 1;
  __this_00 = pUVar2;
  if (pUVar1->monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_4c,5);
    (*(code *)*puStack_48)(uStack_4c);
    return;
  }
LAB_0008a39e:
  pUVar2 = (UIButtonBase *)func_0x00e899f0();
  uStack_5c = 0x8a3a3;
  pUStack_64 = __this_00;
  pppuStack_60 = &ppuStack_3c;
  UIButtonBase::Destory(pUVar2,(void *)0x0);
  if (pUVar2[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_6c,7);
    (*(code *)*puStack_68)(uStack_6c);
  }
  return;
}



// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x86308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextAlignment(UINumericButton *__this,int type,void *method)

{
  UIButtonBase *pUVar1;
  UIButtonBase *__this_00;
  UIControlVisible *__this_01;
  void *method_00;
  UINumeric *__this_02;
  UIButtonBase *pUVar2;
  float extraout_s0;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UIButtonBase *pUStack_54;
  void ***pppvStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  UIButtonBase *pUStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UINumeric *pUStack_34;
  void **ppvStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  void *apvStack_1c [3];
  void *pvStack_10;
  
  __this_02 = __this->m_num;
  if (__this_02 != (UINumeric *)0x0) {
    __this_02->m_AlignStyle = type;
    value = UIClickButton::get_Rect((UIClickButton *)apvStack_1c,__this);
    iStack_24 = (int)pvStack_10;
    UINumeric::set_Rect(__this_02,value,apvStack_1c[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_28 = 0x8a337;
  pUStack_34 = __this_02;
  ppvStack_2c = apvStack_1c + 5;
  UIButtonBase::Draw(__this_00,(void *)0x0);
  if (__this_00->m_State == 0) {
    __this_01 = __this_00[1].monitor;
    if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
    method_00 = __this_00[1].m_Parent;
    fStack_48 = __this_00[1].m_Rect.m_XMin;
    pUVar2 = (UIButtonBase *)__this_00[1].m_Rect.m_YMin;
LAB_0008a372:
    uStack_40 = 0;
    pUStack_44 = pUVar2;
    UIControlVisible::SetSpriteColor(__this_01,0,color,method_00);
  }
  else {
    pUVar2 = __this_00;
    if (__this_00->m_State == 1) {
      __this_01 = __this_00[1].monitor;
      if (__this_01 == (UIControlVisible *)0x0) goto LAB_0008a39e;
      method_00 = (void *)__this_00[1].m_Rect.m_Width;
      fStack_48 = *(float *)&__this_00[1].m_Visible;
      pUVar2 = (UIButtonBase *)__this_00[1].m_ClipRect.m_XMin;
      goto LAB_0008a372;
    }
  }
  pUVar1 = __this_00 + 1;
  __this_00 = pUVar2;
  if (pUVar1->monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
LAB_0008a39e:
  pUVar2 = (UIButtonBase *)func_0x00e899f0();
  uStack_4c = 0x8a3a3;
  pUStack_54 = __this_00;
  pppvStack_50 = &ppvStack_2c;
  UIButtonBase::Destory(pUVar2,(void *)0x0);
  if (pUVar2[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_5c,7);
    (*(code *)*puStack_58)(uStack_5c);
  }
  return;
}



// void UINumericButton__Draw (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x86338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Draw(UINumericButton *__this,void *method)

{
  UINumeric *__this_00;
  UIButtonBase *__this_01;
  void *method_00;
  UINumericButton *pUVar1;
  UINumeric **ppUVar2;
  UnityEngine_Color in_q0;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UINumericButton *pUStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  UINumericButton *pUStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_State == 0) {
    __this_00 = __this->m_num;
    if (__this_00 == (UINumeric *)0x0) goto LAB_0008a39e;
    method_00 = (void *)(__this->m_NormalColor).r;
    fStack_24 = (__this->m_NormalColor).b;
    pUVar1 = (UINumericButton *)(__this->m_NormalColor).a;
LAB_0008a372:
    uStack_1c = 0;
    pUStack_20 = pUVar1;
    UIControlVisible::SetSpriteColor((UIControlVisible *)__this_00,0,in_q0,method_00);
  }
  else {
    pUVar1 = __this;
    if (__this->m_State == 1) {
      __this_00 = __this->m_num;
      if (__this_00 == (UINumeric *)0x0) goto LAB_0008a39e;
      method_00 = (void *)(__this->m_PressedColor).r;
      fStack_24 = (__this->m_PressedColor).b;
      pUVar1 = (UINumericButton *)(__this->m_PressedColor).a;
      goto LAB_0008a372;
    }
  }
  ppUVar2 = &__this->m_num;
  __this = pUVar1;
  if (*ppUVar2 != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0008a39e:
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uStack_28 = 0x8a3a3;
  pUStack_30 = __this;
  iStack_2c = (int)register0x00000054 + -8;
  UIButtonBase::Destory(__this_01,(void *)0x0);
  if (__this_01[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,7);
    (*(code *)*puStack_34)(uStack_38);
  }
  return;
}



// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x863a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Destory(UINumericButton *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_num != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UINumericButton__DrawSprite (UINumericButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x863cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::DrawSprite(UINumericButton *__this,UISpriteX *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c684 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c684 = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c688 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c688 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UINumericButton__SendEvent (UINumericButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8642c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SendEvent
               (UINumericButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c688 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c688 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_Parent == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  return;
}



// void UINumericButton__Add (UINumericButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x864b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Add(UINumericButton *__this,UIControl *control,void *method)

{
  return;
}



// void UINumericButton__set_Rect (UINumericButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x864b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::set_Rect(UINumericButton *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIButtonBase *__this_00;
  UIButtonBase *__this_01;
  int iVar3;
  void *method_00;
  void *method_01;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r3;
  UIControlVisible *__this_02;
  UINumeric *__this_03;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 auVar6 [16];
  UnityEngine_Rect UVar7;
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_160 [4];
  int iStack_15c;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  int ***pppiStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_120;
  void ****ppppvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UIButtonBase *pUStack_ac;
  void *pvStack_a8;
  void ***pppvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  UINumericButton *pUStack_74;
  UINumeric *pUStack_70;
  void **ppvStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  void *apvStack_58 [3];
  int iStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *apvStack_40 [4];
  
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  uStack_5c = 0;
  apvStack_40[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
  UVar7.m_XMin = UnityEngine.Rect::get_x(value,apvStack_40);
  UVar7.m_YMin = (float)extraout_var._0_4_;
  UVar7.m_Width = (float)extraout_var._4_4_;
  UVar7.m_Height = (float)extraout_var._8_4_;
  __this_04.m_XMin = UnityEngine.Rect::get_width(UVar7,apvStack_40);
  __this_04.m_YMin = (float)extraout_var_00._0_4_;
  __this_04.m_Width = (float)extraout_var_00._4_4_;
  __this_04.m_Height = (float)extraout_var_00._8_4_;
  uVar12 = 0x3f0000003f000000;
  __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,apvStack_40);
  __this_05.m_YMin = (float)extraout_var_01._0_4_;
  __this_05.m_Width = (float)extraout_var_01._4_4_;
  __this_05.m_Height = (float)extraout_var_01._8_4_;
  UnityEngine.Rect::get_height(__this_05,apvStack_40);
  uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  auVar6._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar14,2);
  auVar6._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar13,2);
  UnityEngine.Vector2::_ctor
            (auVar6._0_8_,(float)auVar6._8_8_,(float)((ulonglong)auVar6._8_8_ >> 0x20),&pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,auVar6._0_8_,pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,auVar6._0_8_,pvStack_48);
  iStack_60 = 0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,auVar6._0_8_,pvStack_48);
  __this_03 = __this->m_num;
  UVar7 = UIClickButton::get_Rect((UIClickButton *)apvStack_58,__this);
  if (__this_03 != (UINumeric *)0x0) {
    iStack_60 = iStack_4c;
    UINumeric::set_Rect(__this_03,UVar7,apvStack_58[0]);
    return;
  }
  __this_00 = (UIButtonBase *)func_0x00e899f0();
  auVar8._4_12_ = extraout_var_02;
  auVar8._0_4_ = extraout_s0;
  uStack_64 = 0x8a5a1;
  uStack_84 = 0x3f0000003f000000;
  uStack_98 = 0;
  pUStack_74 = __this;
  pUStack_70 = __this_03;
  ppvStack_68 = apvStack_40 + 0xe;
  UIButtonBase::SetSize(__this_00,0,auVar8._0_8_,method_00);
  uStack_98 = 0;
  UIButtonBase::SetSize(__this_00,1,auVar8._0_8_,method_00);
  if (__this_00[1].monitor != (void *)0x0) {
    uStack_88 = 0;
    uVar12 = CONCAT44(extraout_r3,extraout_r3);
    uStack_8c = 0;
    UnityEngine.Vector2::_ctor(auVar8._0_8_,auVar8._8_4_,auVar8._12_4_,&uStack_8c);
    auVar9._4_12_ = auVar8._4_12_;
    auVar9._0_4_ = uStack_8c;
    auVar10._12_4_ = auVar8._12_4_;
    auVar10._0_8_ = auVar9._0_8_;
    auVar10._8_4_ = uStack_88;
    uVar13 = FloatVectorMult(auVar10._0_8_,uVar12,2,0x20);
    __this_02 = __this_00[1].monitor;
    uVar14 = FloatVectorMult(auVar10._8_8_,uVar12,2,0x20);
    uStack_90 = 0;
    pvStack_94 = (void *)0x0;
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    auVar11._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar13,0,0,0,0x20);
    auVar11._8_8_ = FixedToFP(uVar14,0,0,0,0x20);
    UnityEngine.Vector2::_ctor
              (auVar11._0_8_,(float)auVar11._8_8_,(float)((ulonglong)auVar11._8_8_ >> 0x20),
               &pvStack_94);
    __this_00 = (UIButtonBase *)0x0;
    if (__this_02 != (UIControlVisible *)0x0) {
      uStack_98 = 0;
      UIControlVisible::SetSpriteSize(__this_02,0,auVar11._0_8_,pvStack_94);
      return;
    }
  }
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uVar2 = uStack_98;
  clip_rect.m_YMin = (float)extraout_var_03._0_4_;
  clip_rect.m_Width = (float)extraout_var_03._4_4_;
  clip_rect.m_Height = (float)extraout_var_03._8_4_;
  clip_rect.m_XMin = extraout_s0_00;
  uStack_9c = 0x8a651;
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_c0 = uStack_98;
  uStack_bc = 0;
  pUStack_ac = __this_00;
  pvStack_a8 = method_00;
  pppvStack_a0 = &ppvStack_68;
  UIButtonBase::SetClip(__this_01,clip_rect,method_01);
  if (__this_01[1].monitor != (UIControlVisible *)0x0) {
    uStack_c0 = uVar2;
    uStack_bc = 0;
    UIControlVisible::SetClip(__this_01[1].monitor,clip_rect,method_01);
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_c4 = 0x8a691;
  pppiStack_134 = (int ***)&ppppvStack_c8;
  puStack_12c = auStack_160;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  puStack_138 = &UNK_01258168;
  puStack_130 = &UNK_0008a777;
  uStack_120 = uVar12;
  ppppvStack_c8 = &pppvStack_a0;
  func_0x00e0bfbc(auStack_154);
  if ((int *)uVar13 != (int *)0x0) {
    iVar3 = *(int *)uVar13;
    if (((uint)*(byte *)(iVar3 + 0xa8) < (uint)*(byte *)(iVar5 + 0xa8)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) != iVar5)) {
      uStack_150 = 0xffffffff;
      func_0x00e89e94(&iStack_15c,*(undefined4 *)(iVar3 + 0x18),iVar5);
      uStack_150 = 1;
      func_0x00e89b0c(iStack_15c);
      uStack_150 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_15c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar4 = (int *)(iStack_15c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          func_0x00e0c148((undefined *)(iStack_15c + -0xc),auStack_158);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_154);
  return;
}



// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x865a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetAllSize
               (UINumericButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  bool bVar1;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size_00;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  UIButtonBase *__this_01;
  int iVar4;
  void *method_00;
  int *piVar5;
  int iVar6;
  undefined4 in_r3;
  UINumeric *__this_02;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float x;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float y;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_38 = 0;
  UIButtonBase::SetSize((UIButtonBase *)__this,0,size,method);
  uStack_38 = 0;
  UVar2.y = extraout_s1;
  UVar2.x = extraout_s0;
  UIButtonBase::SetSize((UIButtonBase *)__this,1,UVar2,method);
  if (__this->m_num != (UINumeric *)0x0) {
    iStack_28 = 0;
    uStack_2c = 0;
    __this_00.y = extraout_s1_00;
    __this_00.x = extraout_s0_00;
    UnityEngine.Vector2::_ctor(__this_00,x,y,&uStack_2c);
    uVar7 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_2c),CONCAT44(in_r3,in_r3),2,0x20);
    __this_02 = __this->m_num;
    uVar8 = FloatVectorMult(CONCAT44(extraout_s3,iStack_28),CONCAT44(in_r3,in_r3),2,0x20);
    uStack_30 = 0;
    pvStack_34 = (void *)0x0;
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    UVar2 = (UnityEngine_Vector2)FixedToFP(uVar7,0,0,0,0x20);
    uVar7 = FixedToFP(uVar8,0,0,0,0x20);
    UnityEngine.Vector2::_ctor(UVar2,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),&pvStack_34);
    if (__this_02 != (UINumeric *)0x0) {
      uStack_38 = 0;
      size_00.y = extraout_s1_02;
      size_00.x = extraout_s0_01;
      UIControlVisible::SetSpriteSize((UIControlVisible *)__this_02,0,size_00,pvStack_34);
      return;
    }
  }
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uVar3 = uStack_38;
  uStack_3c = 0x8a651;
  uStack_54 = 0;
  uStack_60 = uStack_38;
  uStack_5c = 0;
  clip_rect.m_YMin = (float)extraout_s1_03;
  clip_rect.m_XMin = (float)extraout_s0_02;
  clip_rect.m_Width = (float)extraout_s2;
  clip_rect.m_Height = extraout_s3_00;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  UIButtonBase::SetClip(__this_01,clip_rect,method_00);
  if (__this_01[1].monitor != (UIControlVisible *)0x0) {
    uStack_60 = uVar3;
    uStack_5c = 0;
    clip_rect_00.m_YMin = (float)extraout_s1_04;
    clip_rect_00.m_XMin = (float)extraout_s0_03;
    clip_rect_00.m_Width = (float)extraout_s2_00;
    clip_rect_00.m_Height = extraout_s3_01;
    UIControlVisible::SetClip(__this_01[1].monitor,clip_rect_00,method_00);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_64 = 0x8a691;
  pppiStack_d4 = &ppiStack_68;
  puStack_cc = auStack_100;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258168;
  puStack_d0 = &UNK_0008a777;
  ppiStack_68 = &piStack_40;
  func_0x00e0bfbc(auStack_f4);
  if ((int *)uVar7 != (int *)0x0) {
    iVar4 = *(int *)uVar7;
    if (((uint)*(byte *)(iVar4 + 0xa8) < (uint)*(byte *)(iVar6 + 0xa8)) ||
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) != iVar6)) {
      uStack_f0 = 0xffffffff;
      func_0x00e89e94(&iStack_fc,*(undefined4 *)(iVar4 + 0x18),iVar6);
      uStack_f0 = 1;
      func_0x00e89b0c(iStack_fc);
      uStack_f0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar5 = (int *)(iStack_fc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 < 1) {
          func_0x00e0c148((undefined *)(iStack_fc + -0xc),auStack_f8);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_f4);
  return;
}



// void UINumericButton__SetClip (UINumericButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetClip(UINumericButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  iStack_24 = 0;
  UIButtonBase::SetClip((UIButtonBase *)__this,clip_rect,method);
  if (__this->m_num != (UINumeric *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_num,clip_rect,method);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_2c = 0x8a691;
  ppiStack_a4 = &piStack_30;
  puStack_9c = auStack_d0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258168;
  puStack_a0 = &UNK_0008a777;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if ((int *)uVar5 != (int *)0x0) {
    iVar2 = *(int *)uVar5;
    if (((uint)*(byte *)(iVar2 + 0xa8) < (uint)*(byte *)(iVar4 + 0xa8)) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) != iVar4)) {
      uStack_c0 = 0xffffffff;
      func_0x00e89e94(&iStack_cc,*(undefined4 *)(iVar2 + 0x18),iVar4);
      uStack_c0 = 1;
      func_0x00e89b0c(iStack_cc);
      uStack_c0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar3 = (int *)(iStack_cc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          func_0x00e0c148((undefined *)(iStack_cc + -0xc),auStack_c8);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_c4);
  return;
}



