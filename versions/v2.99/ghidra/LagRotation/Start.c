// LagRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagRotation__Start (LagRotation_o* __this, const MethodInfo* method);
// RVA 0x1fc9fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::Start(LagRotation *__this,void *method)

{
  bool bVar1;
  void *method_00;
  UnityEngine_Transform *pUVar2;
  UpdateManager_OnUpdate *__this_00;
  int updateOrder;
  UnityEngine_Transform UStack_40;
  float fStack_34;
  UnityEngine_Transform UStack_30;
  float fStack_24;
  
  if (cRam00e72556 == '\0') {
    func_0x00b9583c(0x17c6);
    cRam00e72556 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_30,pUVar2);
  (__this->mRelative).x = (float)UStack_30.klass;
  (__this->mRelative).y = (float)UStack_30.monitor;
  (__this->mRelative).z = (float)UStack_30.m_CachedPtr;
  (__this->mRelative).w = fStack_24;
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_rotation(&UStack_40,pUVar2);
  (__this->mAbsolute).x = (float)UStack_40.klass;
  (__this->mAbsolute).y = (float)UStack_40.monitor;
  (__this->mAbsolute).z = (float)UStack_40.m_CachedPtr;
  (__this->mAbsolute).w = fStack_34;
  method_00 = _DAT_00e68f7c;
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
