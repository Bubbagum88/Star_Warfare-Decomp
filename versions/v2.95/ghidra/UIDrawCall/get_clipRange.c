// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIDrawCall::get_clipRange(UIDrawCall *__this,void *method)

{
  UnityEngine_Vector4 in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x2c);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x34);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}
