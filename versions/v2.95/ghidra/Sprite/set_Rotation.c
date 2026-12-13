// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite__set_Rotation (Sprite_o* __this, float value, const MethodInfo* method);
// RVA 0xf1ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Rotation(Sprite *__this,float value,void *method)

{
  __this->m_Rotation = (float)method;
  __this->m_UpdateVertices = true;
  return;
}
