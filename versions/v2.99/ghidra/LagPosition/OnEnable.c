// LagPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagPosition__OnEnable (LagPosition_o* __this, const MethodInfo* method);
// RVA 0x1fc6ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagPosition::OnEnable(LagPosition *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Transform UStack_1c;
  
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = method_00;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_1c,method_00);
  (__this->mAbsolute).x = (float)UStack_1c.klass;
  (__this->mAbsolute).y = (float)UStack_1c.monitor;
  (__this->mAbsolute).z = (float)UStack_1c.m_CachedPtr;
  return;
}
