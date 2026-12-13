// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_TextureRect (Sprite_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x10c308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_TextureRect(Sprite *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_TextureRect).m_XMin = (float)method;
  (__this->m_TextureRect).m_YMin = in_r2;
  (__this->m_TextureRect).m_Width = in_r3;
  (__this->m_TextureRect).m_Height = in_stack_00000000;
  __this->m_UpdateUV = true;
  return;
}
