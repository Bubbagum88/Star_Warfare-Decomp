// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_Position (Sprite_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x10c25c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Position(Sprite *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Position).x = (float)method;
  (__this->m_Position).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}
