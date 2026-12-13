// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__set_Size (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x518fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Size(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  if (__this->m_Clip != false) {
    __this->m_UpdateUV = true;
  }
  return;
}
