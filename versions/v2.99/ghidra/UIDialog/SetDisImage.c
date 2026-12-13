// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a7594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  pUVar1 = __this->m_DisImage;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar1,ui,frame,(uint)module,(void *)0x0);
  pUVar1 = __this->m_DisImage;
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
  pUVar1 = __this->m_DisImage;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = false;
  return;
}
