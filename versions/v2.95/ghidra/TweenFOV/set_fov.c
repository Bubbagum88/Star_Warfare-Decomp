// TweenFOV - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenFOV__set_fov (TweenFOV_o* __this, float value, const MethodInfo* method);
// RVA 0x42c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenFOV::set_fov(TweenFOV *__this,float value,void *method)

{
  UnityEngine_Camera *pUVar1;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424940 == (code *)0x0) {
    pcRam01424940 = (code *)func_0x00e8c184("UnityEngine.Camera::set_fieldOfView(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051994c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424940)(pUVar1,method);
  return;
}
