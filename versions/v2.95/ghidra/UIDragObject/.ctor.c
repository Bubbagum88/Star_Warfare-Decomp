// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragObject___ctor (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2e480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::_ctor(UIDragObject *__this,void *method)

{
  undefined8 uStack_24;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_one(&uStack_18,(void *)0x0);
  (__this->scale).z = fStack_10;
  (__this->scale).x = (float)(undefined4)uStack_18;
  (__this->scale).y = (float)uStack_18._4_4_;
  __this->dragEffect = 2;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector3::get_zero(&uStack_24,(void *)0x0);
  (__this->mMomentum).z = fStack_1c;
  (__this->mMomentum).x = (float)(undefined4)uStack_24;
  (__this->mMomentum).y = (float)uStack_24._4_4_;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
