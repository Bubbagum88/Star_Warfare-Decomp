// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* TweenScale__get_cachedTransform (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x19c3d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenScale::get_cachedTransform(TweenScale *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *x;
  
  if (cRam00e7234e == '\0') {
    func_0x00b9583c(0x2aa2);
    cRam00e7234e = '\x01';
  }
  x = (UnityEngine_Object *)__this->mTrans;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar2;
    return pUVar2;
  }
  return __this->mTrans;
}
