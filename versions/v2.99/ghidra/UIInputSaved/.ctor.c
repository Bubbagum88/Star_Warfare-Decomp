// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInputSaved___ctor (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4042e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::_ctor(UIInput *__this,void *method)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72d4f == '\0') {
    func_0x00b9583c(0x2cf3);
    cRam00e72d4f = '\x01';
  }
  __this->caratChar = _DAT_00e720d8;
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->activeColor).r = fStack_20;
  (__this->activeColor).g = fStack_1c;
  (__this->activeColor).b = fStack_18;
  (__this->activeColor).a = fStack_14;
  __this->functionName = _DAT_00e72054;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->mDefaultText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  UnityEngine.Color::get_white(&fStack_30,(void *)0x0);
  (__this->mDefaultColor).r = fStack_30;
  (__this->mDefaultColor).g = fStack_2c;
  (__this->mDefaultColor).b = fStack_28;
  (__this->mDefaultColor).a = fStack_24;
  __this->mPivot = 3;
  __this->mDoInit = true;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
