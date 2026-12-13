// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Hide (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x414354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Hide(UIPanelX *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
