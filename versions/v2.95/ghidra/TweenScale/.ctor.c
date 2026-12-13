// TweenScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenScale___ctor (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x4307c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::_ctor(TweenScale *__this,void *method)

{
  undefined8 uStack_24;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_one(&uStack_18,(void *)0x0);
  (__this->from).z = fStack_10;
  (__this->from).x = (float)(undefined4)uStack_18;
  (__this->from).y = (float)uStack_18._4_4_;
  UnityEngine.Vector3::get_one(&uStack_24,(void *)0x0);
  (__this->to).z = fStack_1c;
  (__this->to).x = (float)(undefined4)uStack_24;
  (__this->to).y = (float)uStack_24._4_4_;
  UITweener::_ctor((TweenTransform *)__this,(void *)0x0);
  return;
}
