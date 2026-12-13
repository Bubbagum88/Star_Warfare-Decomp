// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetBuyBtnPress (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4fea20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnPress
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int pressedModule,void *method)

{
  UINumericButton *pUVar1;
  void *method_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  
  if (cRam00e730f0 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x2ce8);
    in_q1.g = (float)extraout_var_03._0_4_;
    in_q1.b = (float)extraout_var_03._4_4_;
    in_q1.a = (float)extraout_var_03._8_4_;
    in_q1.r = extraout_s4;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e730f0 = '\x01';
  }
  pUVar1 = __this->m_buyBtn;
  if (pUVar1 == (UINumericButton *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q1.g = (float)extraout_var_04._0_4_;
    in_q1.b = (float)extraout_var_04._4_4_;
    in_q1.a = (float)extraout_var_04._8_4_;
    in_q1.r = extraout_s4_00;
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  UIButtonBase::SetTexture((UIButtonBase *)pUVar1,0,ui,frame,pressedModule,(void *)0x0);
  pUVar1 = __this->m_buyBtn;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q1.g = (float)extraout_var_05._0_4_;
    in_q1.b = (float)extraout_var_05._4_4_;
    in_q1.a = (float)extraout_var_05._8_4_;
    in_q1.r = extraout_s4_01;
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  method_00 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x124);
  if (pUVar1 == (UINumericButton *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q1.g = (float)extraout_var_06._0_4_;
    in_q1.b = (float)extraout_var_06._4_4_;
    in_q1.a = (float)extraout_var_06._8_4_;
    in_q1.r = extraout_s4_02;
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  UINumericButton::SetTextColor(pUVar1,in_q0,in_q1,method_00);
  return;
}
