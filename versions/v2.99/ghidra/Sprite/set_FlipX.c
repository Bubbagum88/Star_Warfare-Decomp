// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_FlipX (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipX(Sprite *__this,bool value,void *method)

{
  __this->m_FlipX = value;
  __this->m_UpdateUV = true;
  return;
}
