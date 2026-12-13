// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__set_clipRange (UIDrawCall_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x4b5b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipRange(UIDrawCall *__this,UnityEngine_Vector4 value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->mClipRange).x = (float)method;
  (__this->mClipRange).y = in_r2;
  (__this->mClipRange).z = in_r3;
  (__this->mClipRange).w = in_stack_00000000;
  return;
}
