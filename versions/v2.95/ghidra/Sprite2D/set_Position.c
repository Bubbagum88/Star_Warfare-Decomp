// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2D__set_Position (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf2830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Position(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  (__this->m_LocalPosition).x = (float)method;
  (__this->m_LocalPosition).y = in_r2;
  func_0x00e97d5c(value.x,&uStack_14,6);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}
