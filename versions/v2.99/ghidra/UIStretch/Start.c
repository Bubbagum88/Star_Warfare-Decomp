// UIStretch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStretch__Start (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x51f484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Start(UIStretch *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int layer;
  UnityEngine_Camera *pUVar3;
  UIInput *pUVar4;
  UnityEngine_Object *x;
  
  if (cRam00e7318f == '\0') {
    func_0x00b9583c(0x2ee1);
    cRam00e7318f = '\x01';
  }
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    layer = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar3 = NGUITools::FindCameraForLayer((void *)0x0,layer,(void *)0x0);
    __this->uiCamera = pUVar3;
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar2,_DAT_00e692cc);
  __this->mRoot = (UIRoot *)pUVar4;
  return;
}
