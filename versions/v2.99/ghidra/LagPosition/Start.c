// LagPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagPosition__Start (LagPosition_o* __this, const MethodInfo* method);
// RVA 0x1fc59c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagPosition::Start(LagPosition *__this,void *method)

{
  bool bVar1;
  void *method_00;
  UnityEngine_Transform *method_01;
  UpdateManager_OnUpdate *__this_00;
  int updateOrder;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72554 == '\0') {
    func_0x00b9583c(0x17c4);
    cRam00e72554 = '\x01';
  }
  method_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = method_01;
  if (method_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_2c,method_01);
  (__this->mRelative).x = (float)UStack_2c.klass;
  (__this->mRelative).y = (float)UStack_2c.monitor;
  (__this->mRelative).z = (float)UStack_2c.m_CachedPtr;
  method_00 = _DAT_00e68f78;
  bVar1 = __this->ignoreTimeScale;
  updateOrder = __this->updateOrder;
  __this_00 = (UpdateManager_OnUpdate *)func_0x00bcd2dc(_DAT_00e65620);
  UpdateManager.OnUpdate::_ctor(__this_00,__this,method_00,(void *)0x0);
  if (bVar1 == false) {
    UpdateManager::AddLateUpdate
              ((void *)0x0,(UnityEngine_MonoBehaviour *)__this,updateOrder,__this_00,(void *)0x0);
  }
  else {
    UpdateManager::AddCoroutine
              ((void *)0x0,(UnityEngine_MonoBehaviour *)__this,updateOrder,__this_00,(void *)0x0);
  }
  return;
}
