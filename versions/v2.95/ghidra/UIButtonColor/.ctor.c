// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonColor___ctor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2985c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::_ctor(UIButtonColor *__this,void *method)

{
  UnityEngine_Color in_q0;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_24);
  (__this->hover).r = fStack_24;
  (__this->hover).g = fStack_20;
  (__this->hover).b = fStack_1c;
  (__this->hover).a = fStack_18;
  UnityEngine.Color::get_grey(&fStack_34,(void *)0x0);
  (__this->pressed).r = fStack_34;
  (__this->pressed).g = fStack_30;
  (__this->pressed).b = fStack_2c;
  (__this->pressed).a = fStack_28;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
