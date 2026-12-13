// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__Awake (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5254e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Awake(UITooltip *__this,void *method)

{
  if (cRam00e731b2 == '\0') {
    func_0x00b9583c(0x2f04);
    cRam00e731b2 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65d4c + 0x50) = __this;
  return;
}
