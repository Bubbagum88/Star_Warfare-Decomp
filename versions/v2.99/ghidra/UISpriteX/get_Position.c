// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteX__get_Position (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x519aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Position(UISpriteX *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x1c);
  __this->monitor = pvVar1;
  return in_d0;
}
