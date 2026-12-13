// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject___ctor (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b3cb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::_ctor(UIDragObject *__this,void *method)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72f60 == '\0') {
    func_0x00b9583c(0x2c7f);
    cRam00e72f60 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&fStack_1c,(void *)0x0);
  (__this->scale).x = fStack_1c;
  (__this->scale).y = fStack_18;
  (__this->scale).z = fStack_14;
  __this->dragEffect = 2;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector3::get_zero(&fStack_28,(void *)0x0);
  (__this->mMomentum).x = fStack_28;
  (__this->mMomentum).y = fStack_24;
  (__this->mMomentum).z = fStack_20;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
