// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_array* Sprite__get_Vertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c37c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Vertices(Sprite *__this,void *method)

{
  if (__this->m_UpdateVertices != false) {
    (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8));
  }
  return __this->m_Vertices;
}
