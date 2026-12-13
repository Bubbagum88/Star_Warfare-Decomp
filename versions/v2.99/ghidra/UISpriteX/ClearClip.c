// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__ClearClip (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::ClearClip(UISpriteX *__this,void *method)

{
  __this->m_Clip = false;
  __this->m_UpdateVertices = true;
  __this->m_UpdateUV = true;
  return;
}
