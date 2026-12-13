// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Show (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4142fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Show(UIMarquee *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
