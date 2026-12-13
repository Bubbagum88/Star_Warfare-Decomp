// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Sprite2D__get_GlobalCollideType (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite2D::get_GlobalCollideType(Sprite2D *__this,void *method)

{
  if (__this->m_UpdateCollideInfo != false) {
    CalculateCollideInfo(__this,method);
  }
  return __this->m_GlobalCollideType;
}
