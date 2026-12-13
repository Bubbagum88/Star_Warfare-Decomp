// UITable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITable___ctor (UITable_o* __this, const MethodInfo* method);
// RVA 0x5205c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::_ctor(UITable *__this,void *method)

{
  void *__this_00;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e73193 == '\0') {
    func_0x00b9583c(0x2ee5);
    cRam00e73193 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->padding).x = fStack_18;
  (__this->padding).y = fStack_14;
  __this->hideInactive = true;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e689c0);
  __this->mChildren = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
