// TweenFOV - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float TweenFOV__get_fov (TweenFOV_o* __this, const MethodInfo* method);
// RVA 0x42c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenFOV::get_fov(TweenFOV *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  float fVar2;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam0142493c == (code *)0x0) {
    pcRam0142493c = (code *)func_0x00e8c184("UnityEngine.Camera::get_fieldOfView()");
  }
                    /* WARNING: Could not recover jumptable at 0x005198dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam0142493c)(pUVar1);
  return fVar2;
}
