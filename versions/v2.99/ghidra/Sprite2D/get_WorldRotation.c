// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Sprite2D__get_WorldRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0x10d510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite2D::get_WorldRotation(Sprite2D *__this,void *method)

{
  Sprite2D *__this_00;
  float extraout_r0;
  float in_s0;
  
  __this_00 = __this->m_Parent;
  if (__this_00 != (Sprite2D *)0x0) {
    method = (void *)(uint)__this->m_MountRotation;
  }
  if (__this_00 != (Sprite2D *)0x0 && method != (void *)0x0) {
    get_WorldRotation(__this_00,method);
    return extraout_r0 + __this->m_LocalRotation;
  }
  return in_s0;
}
