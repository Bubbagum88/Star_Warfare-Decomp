// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor___ctor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a5df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::_ctor(UIButtonColor *__this,void *method)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x0091c4f0(&fStack_20,0x3f19999a,0x3f800000,0x3e4ccccd,0x3f800000,0);
  (__this->hover).r = fStack_20;
  (__this->hover).g = fStack_1c;
  (__this->hover).b = fStack_18;
  (__this->hover).a = fStack_14;
  UnityEngine.Color::get_grey(&fStack_30,(void *)0x0);
  (__this->pressed).r = fStack_30;
  (__this->pressed).g = fStack_2c;
  (__this->pressed).b = fStack_28;
  (__this->pressed).a = fStack_24;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
