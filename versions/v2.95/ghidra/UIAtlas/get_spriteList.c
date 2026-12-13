// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_UIAtlas_Sprite__o* UIAtlas__get_spriteList (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAtlas::get_spriteList(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000491d0;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_000491d0:
  return __this->sprites;
}
