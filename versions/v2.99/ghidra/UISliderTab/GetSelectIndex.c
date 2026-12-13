// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UISliderTab__GetSelectIndex (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderTab::GetSelectIndex(UISliderTab *__this,void *method)

{
  byte extraout_r0;
  int in_r2;
  UIImage *unaff_r4;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int iStack00000000;
  undefined4 uStack00000004;
  UIImage UStack00000008;
  
  if (unaff_r4 == (UIImage *)0x0) {
    func_0x00bbf674(in_r2 << 1);
    UIImage::GetObjectRect(&UStack00000008,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect(&UStack00000008,unaff_r4);
  }
  iStack00000000 = UStack00000008.m_Id;
  uStack00000004 = 0;
  UIImage::set_Rect(unaff_r4,value,UStack00000008.klass);
  return extraout_r0;
}
