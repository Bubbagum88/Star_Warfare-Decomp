// UIViewport - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIViewport__Start (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::Start(UIViewport *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  
  pUVar2 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar2;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->sourceCamera,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    __this->sourceCamera = pUVar2;
    return;
  }
  return;
}
