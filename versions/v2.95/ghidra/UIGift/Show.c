// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x27a374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Show(UIGift *__this,int duration,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
