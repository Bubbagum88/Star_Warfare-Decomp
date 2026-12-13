// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIAtlas__get_coordinates (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x45244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::get_coordinates(UIAtlas *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_00049264;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_00049264:
  return __this->mCoordinates;
}
