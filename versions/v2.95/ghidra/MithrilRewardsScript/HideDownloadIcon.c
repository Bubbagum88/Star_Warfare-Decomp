// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__HideDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x1972e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::HideDownloadIcon(MithrilRewardsScript *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dcb4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dcb4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  **(undefined1 **)(iVar1 + 0x50) = 0;
  return;
}
