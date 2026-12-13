// UIAnchor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnchor___ctor (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x440fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::_ctor(UIAnchor *__this,void *method)

{
  float fStack_14;
  float fStack_10;
  
  __this->side = 8;
  __this->halfPixelOffset = true;
  UnityEngine.Vector2::get_zero(&fStack_14,(void *)0x0);
  (__this->relativeOffset).x = fStack_14;
  (__this->relativeOffset).y = fStack_10;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
