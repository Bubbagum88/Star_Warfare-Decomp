// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenScale___ctor (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x19c30c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::_ctor(TweenScale *__this,void *method)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7234d == '\0') {
    func_0x00b9583c(0x2aa0);
    cRam00e7234d = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&fStack_1c,(void *)0x0);
  (__this->from).x = fStack_1c;
  (__this->from).y = fStack_18;
  (__this->from).z = fStack_14;
  UnityEngine.Vector3::get_one(&fStack_28,(void *)0x0);
  (__this->to).x = fStack_28;
  (__this->to).y = fStack_24;
  (__this->to).z = fStack_20;
  UITweener::_ctor((UITweener *)__this,(void *)0x0);
  return;
}
