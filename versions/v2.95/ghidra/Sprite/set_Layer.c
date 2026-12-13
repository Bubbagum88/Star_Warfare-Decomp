// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite__set_Layer (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf1ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Layer(Sprite *__this,int value,void *method)

{
  if ((uint)value < 0x10) {
    __this->m_Layer = value;
    __this->m_UpdateVertices = true;
  }
  return;
}
