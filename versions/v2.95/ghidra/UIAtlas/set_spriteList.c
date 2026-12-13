// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAtlas__set_spriteList (UIAtlas_o* __this, System_Collections_Generic_List_UIAtlas_Sprite__o* value, const MethodInfo* method);
// RVA 0x451d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteList(UIAtlas *__this,void *value,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_000491f6;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_000491f6:
  __this->sprites = value;
  return;
}
