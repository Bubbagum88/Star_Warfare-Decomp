// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__SetSlider (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50d56c

/* WARNING: Removing unreachable block (ram,0x0051dfb8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSlider(UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  int unaff_r4;
  UIImage *__this_00;
  int unaff_r6;
  UnitUI *unaff_r7;
  int unaff_r8;
  void *in_r12;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *pvStack_c;
  
  pvStack_c = in_r12;
  UIImage::AddObject((UIImage *)0xe59020e4,unaff_r7,unaff_r6,unaff_r8,(void *)0x0);
  __this_00 = *(UIImage **)(unaff_r4 + 0x54);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&pvStack_c,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&pvStack_c,__this_00);
  }
  UIImage::set_Rect(__this_00,value,pvStack_c);
  return;
}
