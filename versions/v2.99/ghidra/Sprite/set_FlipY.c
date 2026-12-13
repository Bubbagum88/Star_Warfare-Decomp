// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_FlipY (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipY(Sprite *__this,bool value,void *method)

{
  __this->m_FlipY = value;
  __this->m_UpdateUV = true;
  return;
}
