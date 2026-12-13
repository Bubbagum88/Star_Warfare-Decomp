// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5b04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIDrawCall::get_clipRange(UIDrawCall *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Vector4 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x2c);
  pvVar2 = *(void **)((int)method + 0x30);
  pUVar3 = *(UnityEngine_Transform **)((int)method + 0x34);
  __this->klass = *(void **)((int)method + 0x28);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->mTrans = pUVar3;
  return in_q0;
}
