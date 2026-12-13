// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2D__set_LocalCollideType (Sprite2D_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf29a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_LocalCollideType(Sprite2D *__this,int value,void *method)

{
  __this->m_LocalCollideType = value;
  __this->m_UpdateCollideInfo = true;
  return;
}
