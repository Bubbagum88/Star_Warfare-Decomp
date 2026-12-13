// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__SetVelocity (UISliderTab_o* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x50e0d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetVelocity(UISliderTab *__this,UnityEngine_Vector2 v,void *method)

{
  int in_r3;
  UIImage *__this_00;
  undefined4 in_cr13;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int aiStack_40 [2];
  void *apvStack_38 [3];
  int iStack_2c;
  
  __this_00 = (UIImage *)(in_r3 >> 1);
  coprocessor_store(0,in_cr13,aiStack_40);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_38,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_38,__this_00);
  }
  aiStack_40[0] = iStack_2c;
  aiStack_40[1] = 0;
  UIImage::set_Rect(__this_00,value,apvStack_38[0]);
  return;
}
