// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x27a7a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Create(UIListPlayer *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  UIImage *__this_00;
  
  if (cRam0141ee7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    ui = (UnitUI *)0x1;
    cRam0141ee7c = '\x01';
  }
  __this_00 = (UIImage *)func_0x00e919f4(uVar1,ui);
  UIImage::_ctor(__this_00,(void *)0x0);
  __this->m_decorate = __this_00;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00e899f0();
  }
  UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
