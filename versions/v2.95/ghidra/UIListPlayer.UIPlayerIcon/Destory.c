// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon__Destory (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Destory(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_rankIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_flagIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
