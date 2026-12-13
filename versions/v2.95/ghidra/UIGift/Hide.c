// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGift__Hide (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Hide(UIGift *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
