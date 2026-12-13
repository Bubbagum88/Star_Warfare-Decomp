// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__HideDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x2a1cfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::HideDownloadIcon(MithrilRewardsScript *__this,void *method)

{
  if (cRam00e72801 == '\0') {
    func_0x00b9583c(0x1b82);
    cRam00e72801 = '\x01';
  }
  **(undefined1 **)(_DAT_00e65728 + 0x50) = 0;
  return;
}
