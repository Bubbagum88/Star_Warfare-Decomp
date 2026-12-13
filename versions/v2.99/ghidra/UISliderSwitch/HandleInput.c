// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderSwitch__HandleInput (UISliderSwitch_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderSwitch::HandleInput(UISliderSwitch *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_48 [4];
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,(UnitUI *)touch.fingerId,(int)touch.position.x,(int)touch.position.y,
                     (void *)0x0);
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_48,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar1);
  }
  UIImage::set_Rect(pUVar1,value,apvStack_48[0]);
  return (bool)extraout_r0;
}
