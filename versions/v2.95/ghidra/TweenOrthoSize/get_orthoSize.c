// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float TweenOrthoSize__get_orthoSize (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenOrthoSize::get_orthoSize(TweenOrthoSize *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  float fVar2;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424954 == (code *)0x0) {
    pcRam01424954 = (code *)func_0x00e8c184("UnityEngine.Camera::get_orthographicSize()");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam01424954)(pUVar1);
  return fVar2;
}
