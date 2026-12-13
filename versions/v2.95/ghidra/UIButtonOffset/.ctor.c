// UIButtonOffset - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonOffset___ctor (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x2ab64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::_ctor(UIButtonOffset *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  float x;
  float y;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  __this_00 = UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->hover).z = fStack_14;
  (__this->hover).x = (float)(undefined4)uStack_1c;
  (__this->hover).y = (float)uStack_1c._4_4_;
  uStack_24 = 0;
  uStack_28 = 0;
  fStack_20 = 0.0;
  UnityEngine.Vector3::_ctor(__this_00,x,y,&uStack_28);
  (__this->pressed).z = fStack_20;
  (__this->pressed).x = (float)uStack_28;
  (__this->pressed).y = (float)uStack_24;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
