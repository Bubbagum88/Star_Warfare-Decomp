// UIOrthoCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Start(UIOrthoCamera *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  UnityEngine_Transform *pUVar2;
  
  pUVar1 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar1;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar1 = __this->mCam;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424960 == (code *)0x0) {
    pcRam01424960 = (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographic(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424960)(pUVar1,1);
  return;
}
