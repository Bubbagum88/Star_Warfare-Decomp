// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__Start (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Start(UIButtonTween *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Object *x;
  
  if (cRam00e723b2 == '\0') {
    func_0x00b9583c(0x2be7);
    cRam00e723b2 = '\x01';
  }
  __this->mStarted = true;
  x = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar2;
    return;
  }
  return;
}
