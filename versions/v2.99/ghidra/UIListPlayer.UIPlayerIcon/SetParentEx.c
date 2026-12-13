// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon__SetParentEx (UIListPlayer_UIPlayerIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x40a00c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::SetParentEx
               (UIListPlayer_UIPlayerIcon *__this,void *parent,void *method)

{
  UIImage *pUVar1;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  pUVar1 = __this->m_rankIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  pUVar1 = __this->m_flagIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}
