// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__Start (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x1aa000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::Start(UIButtonRotation *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *x;
  UnityEngine_Transform UStack_20;
  float fStack_14;
  
  if (cRam00e723a5 == '\0') {
    func_0x00b9583c(0x2bdc);
    cRam00e723a5 = '\x01';
  }
  if (__this->mStarted == false) {
    __this->mStarted = true;
    x = (UnityEngine_Object *)__this->tweenTarget;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      __this->tweenTarget = method_00;
    }
    else {
      method_00 = __this->tweenTarget;
    }
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localRotation(&UStack_20,method_00);
    (__this->mRot).x = (float)UStack_20.klass;
    (__this->mRot).y = (float)UStack_20.monitor;
    (__this->mRot).z = (float)UStack_20.m_CachedPtr;
    (__this->mRot).w = fStack_14;
  }
  return;
}
