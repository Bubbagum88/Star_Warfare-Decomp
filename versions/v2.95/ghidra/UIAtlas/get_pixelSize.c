// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIAtlas__get_pixelSize (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x454fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAtlas::get_pixelSize(UIAtlas *__this,void *method)

{
  bool bVar1;
  float extraout_s0;
  float fVar2;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return extraout_s0;
    }
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  fVar2 = (float)func_0x00e899f0();
  return fVar2;
}
