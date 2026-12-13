// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale__Start (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::Start(UIButtonScale *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *x;
  UnityEngine_Transform UStack_1c;
  
  if (cRam00e723aa == '\0') {
    func_0x00b9583c(0x2be1);
    cRam00e723aa = '\x01';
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
    UnityEngine.Transform::get_localScale(&UStack_1c,method_00);
    (__this->mScale).x = (float)UStack_1c.klass;
    (__this->mScale).y = (float)UStack_1c.monitor;
    (__this->mScale).z = (float)UStack_1c.m_CachedPtr;
  }
  return;
}
