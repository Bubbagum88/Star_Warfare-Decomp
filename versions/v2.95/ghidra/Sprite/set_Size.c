// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite__set_Size (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf1a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Size(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}
