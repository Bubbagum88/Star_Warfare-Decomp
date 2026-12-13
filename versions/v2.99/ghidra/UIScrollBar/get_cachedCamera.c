// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* UIScrollBar__get_cachedCamera (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424a44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UIScrollBar::get_cachedCamera(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  int layer;
  UnityEngine_Camera *pUVar2;
  UnityEngine_Object *x;
  
  if (cRam00e72e18 == '\0') {
    func_0x00b9583c(0x2e0c);
    cRam00e72e18 = '\x01';
  }
  x = (UnityEngine_Object *)__this->mCam;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    layer = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar2 = NGUITools::FindCameraForLayer((void *)0x0,layer,(void *)0x0);
    __this->mCam = pUVar2;
    return pUVar2;
  }
  return __this->mCam;
}
