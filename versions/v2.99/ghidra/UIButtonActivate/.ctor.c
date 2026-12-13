// UIButtonActivate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonActivate___ctor (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x1a6924

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonActivate::_ctor(UIButtonActivate *__this,void *method)

{
  __this->state = true;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
