// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a8900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipText
               (UIDialog *__this,System_String *font,System_String *text,UnityEngine_Color color,
               float width,void *method)

{
  FrFont *__this_00;
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  UIImage *method_00;
  FrUIText *pFVar6;
  uint in_fpscr;
  undefined1 extraout_var [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  float extraout_s4;
  float extraout_s4_00;
  float fVar7;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  method_00 = __this->m_BGFrame;
  if (method_00 == (UIImage *)0x0) {
    func_0x00bbf674(color.r);
  }
  UIImage::get_Rect((UIImage *)&pvStack_58,method_00);
  pvStack_48 = pvStack_58;
  pvStack_44 = pvStack_54;
  pvStack_40 = pvStack_50;
  fStack_3c = fStack_4c;
  pFVar6 = __this->m_tipText;
  color_00.r = (float)func_0x00ae9298(&pvStack_48,0);
  color_00.g = (float)extraout_var._0_4_;
  color_00.b = (float)extraout_var._4_4_;
  color_00.a = (float)extraout_var._8_4_;
  fVar3 = extraout_s4;
  if (pFVar6 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_00._0_4_;
    color_00.b = (float)extraout_var_00._4_4_;
    color_00.a = (float)extraout_var_00._8_4_;
    fVar3 = extraout_s4_00;
  }
  FrUIText::Set(pFVar6,font,text,color_00,fVar3,method);
  pFVar6 = __this->m_tipText;
  if (pFVar6 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = FrUIText::get_Font(pFVar6,(void *)0x0);
  if (__this_00 == (FrFont *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
  pFVar6 = __this->m_tipText;
  if (pFVar6 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar6,3,(void *)0x0);
  pFVar6 = __this->m_tipText;
  uVar2 = func_0x00ae9118(&pvStack_48,0);
  fVar3 = (float)func_0x00ae9138(&pvStack_48,0);
  fVar4 = (float)func_0x00ae92b8(&pvStack_48,0);
  fVar7 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = func_0x00ae9298(&pvStack_48,0);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_68,uVar2,((fVar3 + fVar4) - fVar7) + -53.0,uVar5,
                                        fVar7,0);
  value.m_YMin = (float)extraout_var_01._0_4_;
  value.m_Width = (float)extraout_var_01._4_4_;
  value.m_Height = (float)extraout_var_01._8_4_;
  if (pFVar6 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_02._0_4_;
    value.m_Width = (float)extraout_var_02._4_4_;
    value.m_Height = (float)extraout_var_02._8_4_;
  }
  FrUIText::set_Rect(pFVar6,value,pvStack_68);
  return;
}
