// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__OnDestroy (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x525544

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::OnDestroy(UITooltip *__this,void *method)

{
  if (cRam00e731b3 == '\0') {
    func_0x00b9583c(0x2f05);
    cRam00e731b3 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65d4c + 0x50) = 0;
  return;
}
