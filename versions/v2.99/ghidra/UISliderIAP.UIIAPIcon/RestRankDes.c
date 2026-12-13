// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__RestRankDes (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fe1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::RestRankDes
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  UIImage *__this_00;
  
  __this_00 = __this->m_rankdes;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(__this_00,ui,0,frame,(void *)0x0);
  return;
}
