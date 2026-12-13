// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite2D__get_Velocity (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf28f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_Velocity(Sprite2D *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x80);
  __this->klass = *(void **)((int)method + 0x7c);
  __this->monitor = pvVar1;
  return in_d0;
}
