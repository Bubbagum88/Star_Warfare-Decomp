// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__AddLateUpdate (Il2CppObject* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, const MethodInfo* method);
// RVA 0x2b3f28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddLateUpdate
               (void *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
               UpdateManager_OnUpdate *func,void *method)

{
  void *pvVar1;
  UpdateManager *__this_00;
  UnityEngine_MonoBehaviour *method_00;
  void *in_stack_ffffffe4;
  
  pvVar1 = (void *)(uint)bRam00e7285d;
  method_00 = mb;
  if (pvVar1 == (void *)0x0) {
    func_0x00b9583c(0x2fb6);
    pvVar1 = (void *)0xbae8e9;
    method_00 = (UnityEngine_MonoBehaviour *)0x1;
    bRam00e7285d = 1;
  }
  CreateInstance(pvVar1,method_00);
  __this_00 = (UpdateManager *)**(int **)(_DAT_00e65d88 + 0x50);
  if (__this_00 == (UpdateManager *)0x0) {
    func_0x00bbf674();
    pvVar1 = pvRam00000010;
    __this_00 = (UpdateManager *)func_0x00bbf674();
  }
  else {
    pvVar1 = __this_00->mOnLate;
  }
  Add(__this_00,mb,updateOrder,func,pvVar1,in_stack_ffffffe4);
  return;
}
