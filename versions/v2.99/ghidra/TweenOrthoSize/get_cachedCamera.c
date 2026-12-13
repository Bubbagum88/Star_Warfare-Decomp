// TweenOrthoSize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* TweenOrthoSize__get_cachedCamera (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x19b90c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * TweenOrthoSize::get_cachedCamera(TweenOrthoSize *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_Object *x;
  
  if (cRam00e72345 == '\0') {
    func_0x00b9583c(0x2a96);
    cRam00e72345 = '\x01';
  }
  x = (UnityEngine_Object *)__this->mCam;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e681e8);
    __this->mCam = (UnityEngine_Camera *)pUVar2;
    return (UnityEngine_Camera *)pUVar2;
  }
  return __this->mCam;
}
