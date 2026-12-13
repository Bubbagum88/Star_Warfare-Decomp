// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x4c361c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Show(UIGift *__this,int duration,void *method)

{
  __this->m_Visible = true;
  __this->m_Enable = true;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
