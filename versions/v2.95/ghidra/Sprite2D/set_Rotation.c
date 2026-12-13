// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2D__set_Rotation (Sprite2D_o* __this, float value, const MethodInfo* method);
// RVA 0xf28a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Rotation(Sprite2D *__this,float value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_LocalRotation = (float)method;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}
