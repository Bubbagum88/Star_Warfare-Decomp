// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, int32_t alignment, const MethodInfo* method);
// RVA 0x4a8b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,float width,int alignment,void *method)

{
  float fVar1;
  float fVar2;
  float extraout_r0;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  FrFont *pFVar7;
  int iVar8;
  float spacing;
  float spacing_00;
  UnityEngine_Rect *pUVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  UIScroller *pUVar10;
  FrUIText *pFVar11;
  void *pvVar12;
  uint in_fpscr;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float extraout_s4;
  float extraout_s4_00;
  int in_stack_00000010;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pUVar9 = &__this->m_textShowRect;
  fStack_48 = pUVar9->m_XMin;
  fStack_44 = (__this->m_textShowRect).m_YMin;
  fStack_40 = (__this->m_textShowRect).m_Width;
  fStack_3c = (__this->m_textShowRect).m_Height;
  pFVar11 = __this->m_text;
  if (pFVar11 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar11,in_stack_00000010,(void *)0x0);
  pFVar11 = __this->m_text;
  fVar3 = extraout_s4;
  if (pFVar11 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    fVar3 = extraout_s4_00;
  }
  FrUIText::Set(pFVar11,font,text,color,fVar3,(void *)alignment);
  pFVar11 = __this->m_text;
  if (pFVar11 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::get_GetTextHeight(pFVar11,(void *)0x0);
  fVar3 = (float)func_0x00ae92b8(&fStack_48,0);
  value.m_YMin = (float)extraout_var_01._0_4_;
  value.m_Width = (float)extraout_var_01._4_4_;
  value.m_Height = (float)extraout_var_01._8_4_;
  value.m_XMin = fVar3;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar3 <= extraout_r0) {
    __this->m_useScroller = true;
    if (in_stack_00000010 == 3) {
      pFVar11 = __this->m_text;
      if (pFVar11 == (FrUIText *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_02._0_4_;
        value.m_Width = (float)extraout_var_02._4_4_;
        value.m_Height = (float)extraout_var_02._8_4_;
      }
      FrUIText::set_AlignStyle(pFVar11,1,(void *)0x0);
    }
  }
  else {
    __this->m_useScroller = false;
  }
  pFVar11 = __this->m_text;
  pvVar12 = (void *)(__this->m_textShowRect).m_XMin;
  if (pFVar11 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_03._0_4_;
    value.m_Width = (float)extraout_var_03._4_4_;
    value.m_Height = (float)extraout_var_03._8_4_;
  }
  FrUIText::set_Rect(pFVar11,value,pvVar12);
  if (__this->m_useScroller == false) {
    func_0x00ae92b8(pUVar9,0);
    pFVar11 = __this->m_text;
    if (pFVar11 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    pFVar7 = FrUIText::get_Font(pFVar11,(void *)0x0);
    if (pFVar7 == (FrFont *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = FrFont::get_CellHeight(pFVar7,(void *)0x0);
    pFVar11 = __this->m_text;
    if (pFVar11 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::get_LineSpacing(pFVar11,(void *)0x0);
    fVar3 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    SetScroller(__this,fVar3 + spacing_00,extraout_var_07._0_4_,spacing_00,(void *)0x0);
    pFVar11 = __this->m_text;
    pvVar12 = extraout_r1;
    if (pFVar11 == (FrUIText *)0x0) {
      func_0x00bbf674();
      pvVar12 = extraout_r1_00;
    }
    UIControlVisible::ClearClip((UIControlVisible *)pFVar11,pvVar12);
  }
  else {
    pFVar11 = __this->m_text;
    uVar4 = func_0x00ae9118(&fStack_48,0);
    fVar3 = (float)func_0x00ae9138(pUVar9,0);
    fVar5 = (float)func_0x00ae92b8(pUVar9,0);
    uVar6 = func_0x00ae9298(&fStack_48,0);
    fStack_4c = 0.0;
    pvStack_50 = (void *)0x0;
    pvStack_54 = (void *)0x0;
    pvStack_58 = (void *)0x0;
    value_00.m_XMin =
         (float)func_0x00ae90c0(&pvStack_58,uVar4,(fVar3 + fVar5) - extraout_r0,uVar6,extraout_r0,0)
    ;
    value_00.m_YMin = (float)extraout_var_04._0_4_;
    value_00.m_Width = (float)extraout_var_04._4_4_;
    value_00.m_Height = (float)extraout_var_04._8_4_;
    if (pFVar11 == (FrUIText *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    FrUIText::set_Rect(pFVar11,value_00,pvStack_58);
    func_0x00ae92b8(pUVar9,0);
    pFVar11 = __this->m_text;
    if (pFVar11 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    pFVar7 = FrUIText::get_Font(pFVar11,(void *)0x0);
    if (pFVar7 == (FrFont *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = FrFont::get_CellHeight(pFVar7,(void *)0x0);
    pFVar11 = __this->m_text;
    if (pFVar11 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::get_LineSpacing(pFVar11,(void *)0x0);
    fVar3 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    SetScroller(__this,fVar3 + spacing,extraout_var_06._0_4_,spacing,(void *)0x0);
    fVar2 = fStack_3c;
    fVar1 = fStack_40;
    fVar5 = fStack_44;
    fVar3 = fStack_48;
    pUVar10 = __this->m_scroller;
    if (pUVar10 == (UIScroller *)0x0) {
      func_0x00bbf674();
    }
    (pUVar10->m_Rect).m_XMin = fVar3;
    (pUVar10->m_Rect).m_YMin = fVar5;
    (pUVar10->m_Rect).m_Width = fVar1;
    (pUVar10->m_Rect).m_Height = fVar2;
  }
  pFVar11 = __this->m_text;
  if (pFVar11 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::get_Rect((FrUIText *)&pvStack_58,pFVar11);
  (__this->m_textPos).m_XMin = (float)pvStack_58;
  (__this->m_textPos).m_YMin = (float)pvStack_54;
  (__this->m_textPos).m_Width = (float)pvStack_50;
  (__this->m_textPos).m_Height = fStack_4c;
  return;
}
