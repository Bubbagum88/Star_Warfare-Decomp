// UIAnchor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnchor___ctor (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x19e534

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::_ctor(UIAnchor *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7235e == '\0') {
    func_0x00b9583c(0x2b90);
    cRam00e7235e = '\x01';
  }
  __this->side = 8;
  __this->halfPixelOffset = true;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->relativeOffset).x = fStack_18;
  (__this->relativeOffset).y = fStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
