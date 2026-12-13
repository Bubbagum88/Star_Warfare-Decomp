// PanWithMouse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PanWithMouse__Start (PanWithMouse_o* __this, const MethodInfo* method);
// RVA 0x2f1898

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PanWithMouse::Start(PanWithMouse *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Transform UStack_20;
  float fStack_14;
  
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = method_00;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_20,method_00);
  (__this->mStart).x = (float)UStack_20.klass;
  (__this->mStart).y = (float)UStack_20.monitor;
  (__this->mStart).z = (float)UStack_20.m_CachedPtr;
  (__this->mStart).w = fStack_14;
  return;
}
