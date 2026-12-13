// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite__get_Position (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Position(Sprite *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x1c);
  __this->monitor = pvVar1;
  return in_d0;
}
