// UIStretch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIStretch___ctor (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::_ctor(UIStretch *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  UnityEngine.Vector2::get_one(&fStack_14,(void *)0x0);
  (__this->relativeSize).x = fStack_14;
  (__this->relativeSize).y = fStack_10;
  UnityEngine.Vector2::get_one(&fStack_1c,(void *)0x0);
  (__this->initialSize).x = fStack_1c;
  (__this->initialSize).y = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
