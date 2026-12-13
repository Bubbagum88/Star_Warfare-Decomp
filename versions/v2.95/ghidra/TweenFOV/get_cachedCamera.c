// TweenFOV - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Camera_o* TweenFOV__get_cachedCamera (TweenFOV_o* __this, const MethodInfo* method);
// RVA 0x42c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * TweenFOV::get_cachedCamera(TweenFOV *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
    __this->mCam = pUVar2;
    return pUVar2;
  }
  return __this->mCam;
}
