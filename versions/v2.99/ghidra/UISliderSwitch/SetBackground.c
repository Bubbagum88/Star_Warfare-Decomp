// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50d4c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetBackground
               (UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  pUVar1 = __this->backgroundImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  pUVar1 = __this->backgroundImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar1);
  }
  UIImage::set_Rect(pUVar1,value,apvStack_30[0]);
  return;
}
