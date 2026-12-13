// AnimatedColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimatedColor__Awake (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x423b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Awake(AnimatedColor *__this,void *method)

{
  UILabel *pUVar1;
  void *method_00;
  
  if (cRam0141c128 == '\x01') {
    method_00 = *(void **)PTR_DAT_0127c694;
  }
  else {
    method_00 = (void *)func_0x00e8e864(0x800000c0);
    *(void **)PTR_DAT_0127c694 = method_00;
    cRam0141c128 = '\x01';
  }
  pUVar1 = (UILabel *)
           UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,method_00);
  __this->mLabel = pUVar1;
  return;
}
