// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_MaterialID (Sprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x10c2d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_MaterialID(Sprite *__this,int value,void *method)

{
  __this->m_MaterialId = value;
  __this->m_UpdateUV = true;
  return;
}
