// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Single_array* Sprite2D__get_GlobalCollidePointers (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf332c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite2D::get_GlobalCollidePointers(Sprite2D *__this,void *method)

{
  if (__this->m_UpdateCollideInfo != false) {
    CalculateCollideInfo(__this,method);
  }
  return __this->m_GlobalCollidePointers;
}
