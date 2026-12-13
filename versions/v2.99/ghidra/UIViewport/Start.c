// UIViewport - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIViewport__Start (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x2ac830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::Start(UIViewport *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Object *x;
  
  if (cRam00e72827 == '\0') {
    func_0x00b9583c(0x2f19);
    cRam00e72827 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this->mCam = (UnityEngine_Camera *)pUVar2;
  x = (UnityEngine_Object *)__this->sourceCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    __this->sourceCamera = pUVar3;
    return;
  }
  return;
}
