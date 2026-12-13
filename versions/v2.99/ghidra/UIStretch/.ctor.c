// UIStretch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStretch___ctor (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x51f330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::_ctor(UIStretch *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7318d == '\0') {
    func_0x00b9583c(11999);
    cRam00e7318d = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_one(&fStack_18,(void *)0x0);
  (__this->relativeSize).x = fStack_18;
  (__this->relativeSize).y = fStack_14;
  UnityEngine.Vector2::get_one(&fStack_20,(void *)0x0);
  (__this->initialSize).x = fStack_20;
  (__this->initialSize).y = fStack_1c;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
