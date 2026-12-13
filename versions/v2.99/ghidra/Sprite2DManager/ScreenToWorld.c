// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite2DManager__ScreenToWorld (Sprite2DManager_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0x10fef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
Sprite2DManager::ScreenToWorld(Sprite2DManager *__this,UnityEngine_Vector2 point,void *method)

{
  void *method_00;
  float extraout_s1;
  UnityEngine_Vector2 UVar1;
  
  method_00 = *(void **)((int)method + 0x18);
  if (method_00 == (void *)0x0) {
    point.x = (float)func_0x00bbf674();
    point.y = extraout_s1;
  }
  UVar1 = SpriteCamera::ScreenToWorld((SpriteCamera *)__this,point,method_00);
  return UVar1;
}
