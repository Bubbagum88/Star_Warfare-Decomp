// WindowDragTilt - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowDragTilt__Start (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb307a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::Start(WindowDragTilt *__this,void *method)

{
  void *method_00;
  UpdateManager_OnUpdate *__this_00;
  int updateOrder;
  
  if (cRam00e761d0 == '\0') {
    func_0x00b9583c(0x31f6);
    cRam00e761d0 = '\x01';
  }
  method_00 = _DAT_00e69a18;
  updateOrder = __this->updateOrder;
  __this_00 = (UpdateManager_OnUpdate *)func_0x00bcd2dc(_DAT_00e65620);
  UpdateManager.OnUpdate::_ctor(__this_00,__this,method_00,(void *)0x0);
  UpdateManager::AddCoroutine
            ((void *)0x0,(UnityEngine_MonoBehaviour *)__this,updateOrder,__this_00,(void *)0x0);
  return;
}
