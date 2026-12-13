// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__set_Size (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x10d3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Size(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  return;
}
