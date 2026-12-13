// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForVIP___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2de5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (cRam00e72936 == '\0') {
    func_0x00b9583c(0x1ce1);
    cRam00e72936 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65578 + 0x50) = 0xf;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 0x15;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x16;
  *(int *)(*(int *)(_DAT_00e65578 + 0x50) + 4) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 0x15;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x17;
  *(int *)(*(int *)(_DAT_00e65578 + 0x50) + 8) = iVar1;
  return;
}
