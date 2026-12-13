// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, float width, const MethodInfo* method);
// RVA 0x5229a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               int align,float width,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FrUIText *pFVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float fVar6;
  float fVar7;
  int in_stack_0000000c;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pFVar5 = __this->m_Text;
  if (pFVar5 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
    width = extraout_s4;
  }
  FrUIText::Set(pFVar5,font,text,color,width,(void *)align);
  pFVar5 = __this->m_Text;
  if (pFVar5 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar5,in_stack_0000000c,(void *)0x0);
  pFVar5 = __this->m_Text;
  UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),__this);
  pvStack_58 = (void *)auStack_a8._16_4_;
  pvStack_54 = pvStack_94;
  fStack_50 = fStack_90;
  fStack_4c = fStack_8c;
  fVar1 = (float)func_0x00ae9118(&pvStack_58,0,auStack_a8._16_4_,pvStack_94,method);
  fVar6 = (__this->m_offset).x;
  UIImage::get_Rect((UIImage *)auStack_a8,__this);
  pvStack_68 = (void *)auStack_a8._0_4_;
  pvStack_64 = (void *)auStack_a8._4_4_;
  pvStack_60 = (void *)auStack_a8._8_4_;
  fStack_5c = (float)auStack_a8._12_4_;
  fVar2 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar7 = (__this->m_offset).y;
  UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),__this);
  pvStack_78 = (void *)auStack_c8._16_4_;
  pvStack_74 = pvStack_b4;
  fStack_70 = fStack_b0;
  fStack_6c = fStack_ac;
  uVar3 = func_0x00ae9298(&pvStack_78,0);
  UIImage::get_Rect((UIImage *)auStack_c8,__this);
  pvStack_88 = (void *)auStack_c8._0_4_;
  pvStack_84 = (void *)auStack_c8._4_4_;
  pvStack_80 = (void *)auStack_c8._8_4_;
  fStack_7c = (float)auStack_c8._12_4_;
  uVar4 = func_0x00ae92b8(&pvStack_88,0);
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_d4 = 0;
  pvStack_d8 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_d8,fVar1 + fVar6,fVar2 + fVar7,uVar3,uVar4,0);
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  if (pFVar5 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  FrUIText::set_Rect(pFVar5,value,pvStack_d8);
  pFVar5 = __this->m_Text;
  if (pFVar5 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pFVar5,__this,(void *)0x0);
  return;
}
