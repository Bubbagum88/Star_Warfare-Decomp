// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bd14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::_ctor(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72d8b == '\0') {
    func_0x00b9583c(0x2dcb);
    cRam00e72d8b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_userName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->m_TouchFingerId = -1;
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4);
    cRam00e72de0 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
