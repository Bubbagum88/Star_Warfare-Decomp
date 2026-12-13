// WindowAutoYaw - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowAutoYaw__Start (WindowAutoYaw_o* __this, const MethodInfo* method);
// RVA 0xb3048c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowAutoYaw::Start(WindowAutoYaw *__this,void *method)

{
  void *method_00;
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  int iVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *pUVar4;
  UpdateManager_OnUpdate *__this_01;
  UnityEngine_Object *x;
  
  if (cRam00e761ce == '\0') {
    func_0x00b9583c(0x31f4);
    cRam00e761ce = '\x01';
  }
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar3 = NGUITools::FindCameraForLayer((void *)0x0,iVar2,(void *)0x0);
    __this->uiCamera = pUVar3;
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  method_00 = _DAT_00e69a14;
  iVar2 = __this->updateOrder;
  __this_01 = (UpdateManager_OnUpdate *)func_0x00bcd2dc(_DAT_00e65620);
  UpdateManager.OnUpdate::_ctor(__this_01,__this,method_00,(void *)0x0);
  UpdateManager::AddCoroutine
            ((void *)0x0,(UnityEngine_MonoBehaviour *)__this,iVar2,__this_01,(void *)0x0);
  return;
}
