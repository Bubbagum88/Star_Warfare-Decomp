// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_array* Sprite__get_UV (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_UV(Sprite *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_UpdateUV != false) {
    func_0x00e97d5c(&uStack_14,5,__this);
    (*(code *)*puStack_10)(uStack_14);
  }
  return __this->m_UV;
}
