// UISelectButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISelectButton__Set (UISelectButton_o* __this, bool select, const MethodInfo* method);
// RVA 0xfa55c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::Set(UISelectButton *__this,bool select,void *method)

{
  __this->m_State = (uint)select;
  __this->m_FingerId = -1;
  return;
}
