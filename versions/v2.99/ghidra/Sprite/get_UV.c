// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_array* Sprite__get_UV (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_UV(Sprite *__this,void *method)

{
  if (__this->m_UpdateUV != false) {
    (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  }
  return __this->m_UV;
}
