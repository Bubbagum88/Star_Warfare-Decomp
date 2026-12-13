// MText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MText__Free (MText_o* __this, const MethodInfo* method);
// RVA 0x2a3ec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MText::Free(MText *__this,void *method)

{
  __this->strData = (void *)0x0;
  __this->nColor = (void *)0x0;
  return;
}
