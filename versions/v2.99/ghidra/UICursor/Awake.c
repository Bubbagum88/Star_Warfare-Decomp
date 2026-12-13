// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Awake (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a654c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Awake(UICursor *__this,void *method)

{
  if (cRam00e72f17 == '\0') {
    func_0x00b9583c(0x2c33);
    cRam00e72f17 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65c18 + 0x50) = __this;
  return;
}
