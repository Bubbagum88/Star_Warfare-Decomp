// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetOriginal (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* original, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4ff11c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetOriginal
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *original,
               UnityEngine_Rect rct,void *method)

{
  float fVar1;
  float fVar2;
  UINumeric *pUVar3;
  UIImage *pUVar4;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 in_stack_0000000c;
  undefined4 uVar5;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  float fStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  pvStack_3c = (void *)0x0;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  fStack_70 = 0.0;
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  UINumeric::set_AlignStyle(pUVar3,2,(void *)0x0);
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var_00._0_4_;
    rct.m_Width = (float)extraout_var_00._4_4_;
    rct.m_Height = (float)extraout_var_00._8_4_;
  }
  UINumeric::set_SpacingOffsetX(pUVar3,rct.m_XMin,(void *)0x3f800000);
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var_01._0_4_;
    rct.m_Width = (float)extraout_var_01._4_4_;
    rct.m_Height = (float)extraout_var_01._8_4_;
  }
  UINumeric::SetNumeric(pUVar3,ui,frame,original,(void *)0x0);
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var_02._0_4_;
    rct.m_Width = (float)extraout_var_02._4_4_;
    rct.m_Height = (float)extraout_var_02._8_4_;
  }
  uVar5 = 0;
  UINumeric::set_Rect(pUVar3,rct,method);
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::get_Rect((UINumeric *)(auStack_90 + 0x10),pUVar3);
  pvStack_40 = (void *)auStack_90._16_4_;
  pvStack_3c = (void *)auStack_90._20_4_;
  fStack_38 = (float)auStack_90._24_4_;
  fStack_34 = (float)auStack_90._28_4_;
  fVar1 = (float)func_0x00ae9118(&pvStack_40,0,auStack_90._16_4_,auStack_90._20_4_,in_stack_0000000c
                                 ,uVar5);
  pUVar4 = __this->m_background;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_90,pUVar4);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pvStack_48 = (void *)auStack_90._8_4_;
  fStack_44 = (float)auStack_90._12_4_;
  fVar2 = (float)func_0x00ae9118(&pvStack_50,0);
  (__this->m_originalOffset).x = fVar1 - fVar2;
  pUVar3 = __this->m_original;
  if (pUVar3 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::get_Rect((UINumeric *)(auStack_b0 + 0x10),pUVar3);
  pvStack_60 = (void *)auStack_b0._16_4_;
  pvStack_5c = pvStack_9c;
  fStack_58 = fStack_98;
  fStack_54 = fStack_94;
  fVar1 = (float)func_0x00ae9138(&pvStack_60,0);
  pUVar4 = __this->m_background;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b0,pUVar4);
  fStack_70 = (float)auStack_b0._0_4_;
  pvStack_6c = (void *)auStack_b0._4_4_;
  pvStack_68 = (void *)auStack_b0._8_4_;
  fStack_64 = (float)auStack_b0._12_4_;
  fVar2 = (float)func_0x00ae9138(&fStack_70,0);
  (__this->m_originalOffset).y = fVar1 - fVar2;
  return;
}
