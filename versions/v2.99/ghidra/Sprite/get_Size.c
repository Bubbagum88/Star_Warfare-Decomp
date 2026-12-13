// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite__get_Size (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite::get_Size(Sprite *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  return in_d0;
}
