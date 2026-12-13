// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_Material (Sprite_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x10c2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Material(Sprite *__this,UnityEngine_Material *value,void *method)

{
  __this->m_Material = value;
  __this->m_UpdateUV = true;
  return;
}
