// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Show (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x409f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Show(UIPanelX *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
