// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__SetSlider (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSlider(UISliderTab *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 extraout_r2;
  UIImage *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *apvStack_20 [4];
  
  if (__this->sliderImg != (UIImage *)0x0) {
    UIImage::AddObject(__this->sliderImg,ui,frame,module,(void *)0x0);
    __this_00 = __this->sliderImg;
    if (__this_00 != (UIImage *)0x0) {
      value = UIImage::GetObjectRect((UIImage *)apvStack_20,__this_00);
      UIImage::set_Rect(__this_00,value,apvStack_20[0]);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  *(int *)((int)uVar1 + 0x5c) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)((int)uVar1 + 0x60) = extraout_r2;
  return;
}
