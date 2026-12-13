// UIButtonTween - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonTween__Start (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2c6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Start(UIButtonTween *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  __this->mStarted = true;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar2;
    return;
  }
  return;
}
