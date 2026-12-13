// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAtlas__References (UIAtlas_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x45c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::References(UIAtlas *__this,UIAtlas *atlas,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      return false;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)__this,
                       (void *)0x0);
    if (bVar1) {
      return true;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return false;
    }
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
  return true;
}
