// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x409e98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Create(UIListPlayer *__this,UnitUI *ui,void *method)

{
  UIImage *__this_00;
  undefined8 uVar1;
  
  if (cRam00e72d83 == '\0') {
    func_0x00b9583c(0x2d2b);
    ui = (UnitUI *)0x1;
    cRam00e72d83 = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e64fe0,ui);
  __this_00 = (UIImage *)uVar1;
  UIImage::_ctor(__this_00,(void *)((ulonglong)uVar1 >> 0x20));
  __this->m_decorate = __this_00;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
