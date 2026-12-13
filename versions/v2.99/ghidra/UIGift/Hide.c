// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__Hide (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c360c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Hide(UIGift *__this,void *method)

{
  __this->m_Visible = false;
  __this->m_Enable = false;
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
