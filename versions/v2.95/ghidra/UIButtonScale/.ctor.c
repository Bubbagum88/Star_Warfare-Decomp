// UIButtonScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x2bc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::_ctor(UIButtonScale *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  float in_s3;
  float x;
  float in_s4;
  float y;
  float in_s5;
  float z;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  fStack_14 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_1c);
  (__this->hover).z = fStack_14;
  (__this->hover).x = (float)uStack_1c;
  (__this->hover).y = (float)uStack_18;
  uStack_24 = 0;
  uStack_28 = 0;
  fStack_20 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,x,y,z,&uStack_28);
  (__this->pressed).z = fStack_20;
  (__this->pressed).x = (float)uStack_28;
  (__this->pressed).y = (float)uStack_24;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
