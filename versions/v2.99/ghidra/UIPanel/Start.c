// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__Start (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x419f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Start(UIPanel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  int iVar2;
  UICamera *__this_01;
  UnityEngine_Camera *pUVar3;
  
  if (cRam00e72dd0 == '\0') {
    func_0x00b9583c(0x2dbe);
    cRam00e72dd0 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  __this->mLayer = iVar2;
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = UICamera::FindCameraForLayer((void *)0x0,iVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this_01 == (UICamera *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UICamera::get_cachedCamera(__this_01,(void *)0x0);
  }
  else {
    iVar2 = __this->mLayer;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar3 = NGUITools::FindCameraForLayer((void *)0x0,iVar2,(void *)0x0);
  }
  if (__this == (UIPanel *)0x0) {
    func_0x00bbf674();
  }
  __this->mCam = pUVar3;
  return;
}
