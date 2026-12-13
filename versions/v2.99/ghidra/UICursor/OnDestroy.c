// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__OnDestroy (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a65b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::OnDestroy(UICursor *__this,void *method)

{
  if (cRam00e72f18 == '\0') {
    func_0x00b9583c(0x2c35);
    cRam00e72f18 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65c18 + 0x50) = 0;
  return;
}
