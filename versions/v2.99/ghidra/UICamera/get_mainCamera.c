// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Camera_o* UICamera__get_mainCamera (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1acbc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UICamera::get_mainCamera(void *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UICamera *x;
  UnityEngine_Object *x_00;
  ulonglong uVar3;
  
  if (cRam00e723bd == '\0') {
    func_0x00b9583c(0x2bf1);
    cRam00e723bd = '\x01';
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65258 + 0xb2),_DAT_00e65258);
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(_DAT_00e65258 + 0x60),_DAT_00e65258),
     *(int *)(_DAT_00e65258 + 0x60) == 0)) {
    uVar3 = func_0x00ba83b8();
  }
  x = get_eventHandler((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UICamera *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e723b8 == '\0') {
      func_0x00b9583c(0x2bee);
      cRam00e723b8 = '\x01';
    }
    x_00 = (UnityEngine_Object *)x->mCam;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)x,_DAT_00e681e8);
      x->mCam = (UnityEngine_Camera *)pUVar2;
      return (UnityEngine_Camera *)pUVar2;
    }
    return x->mCam;
  }
  return (UnityEngine_Camera *)0x0;
}
