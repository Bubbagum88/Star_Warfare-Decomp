// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetBuyBtn (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x42b5e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBuyBtn
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  UINumericButton *pUVar1;
  UIImage *method_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  
  pUVar1 = __this->m_buyBtn;
  if (pUVar1 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar1,0,ui,frame,normalModule,(void *)0x0);
  pUVar1 = __this->m_buyBtn;
  if (pUVar1 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar1,1,ui,frame,pressedModule,(void *)0x0);
  pUVar1 = __this->m_buyBtn;
  if (pUVar1 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_34,(int)pUVar1,(void *)0x0);
  if (pUVar1 == (UINumericButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UINumericButton::set_Rect(pUVar1,value,apvStack_34[0]);
  method_00 = __this->m_background;
  pUVar1 = __this->m_buyBtn;
  if (method_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIControl::get_Rect((UIControl *)apvStack_44,method_00);
  if (pUVar1 == (UINumericButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UINumericButton::set_Rect(pUVar1,value_00,apvStack_44[0]);
  return;
}
