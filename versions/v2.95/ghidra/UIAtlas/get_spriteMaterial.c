// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Material_o* UIAtlas__get_spriteMaterial (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIAtlas::get_spriteMaterial(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00048dd4;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_00048dd4:
  return __this->material;
}
