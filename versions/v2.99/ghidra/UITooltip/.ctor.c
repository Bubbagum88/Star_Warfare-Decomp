// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip___ctor (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5254c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::_ctor(UITooltip *__this,void *method)

{
  __this->appearSpeed = 10.0;
  __this->scalingTransitions = true;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
