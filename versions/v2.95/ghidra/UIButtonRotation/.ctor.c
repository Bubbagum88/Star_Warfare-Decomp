// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonRotation___ctor (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::_ctor(UIButtonRotation *__this,void *method)

{
  undefined8 uStack_24;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->hover).z = fStack_10;
  (__this->hover).x = (float)(undefined4)uStack_18;
  (__this->hover).y = (float)uStack_18._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_24,(void *)0x0);
  (__this->pressed).z = fStack_1c;
  (__this->pressed).x = (float)(undefined4)uStack_24;
  (__this->pressed).y = (float)uStack_24._4_4_;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
