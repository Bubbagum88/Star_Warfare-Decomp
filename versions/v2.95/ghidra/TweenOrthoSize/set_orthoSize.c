// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenOrthoSize__set_orthoSize (TweenOrthoSize_o* __this, float value, const MethodInfo* method);
// RVA 0x42dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::set_orthoSize(TweenOrthoSize *__this,float value,void *method)

{
  UnityEngine_Camera *pUVar1;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(pUVar1,method);
  return;
}
