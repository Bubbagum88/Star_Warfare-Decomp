// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPushButton__Set (UIPushButton_o* __this, bool down, const MethodInfo* method);
// RVA 0x4221e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Set(UIPushButton *__this,bool down,void *method)

{
  __this->m_State = (uint)down;
  __this->m_FingerId = -1;
  return;
}
