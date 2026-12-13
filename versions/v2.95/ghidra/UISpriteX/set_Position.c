// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteX__set_Position (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xedcb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Position(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Position).x = (float)method;
  (__this->m_Position).y = in_r2;
  __this->m_UpdateVertices = true;
  if (__this->m_Clip != false) {
    __this->m_UpdateUV = true;
  }
  return;
}
