// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3537f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam00e72ad4 == '\0') {
    func_0x00b9583c(0xb1a);
    method = (void *)0x1;
    cRam00e72ad4 = '\x01';
  }
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8,method);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 1;
  **(int **)(_DAT_00e651c4 + 0x50) = iVar1;
  *(undefined1 *)(*(int *)(_DAT_00e651c4 + 0x50) + 4) = 5;
  *(undefined1 *)(*(int *)(_DAT_00e651c4 + 0x50) + 5) = 5;
  *(undefined1 *)(*(int *)(_DAT_00e651c4 + 0x50) + 6) = 10;
  *(undefined1 *)(*(int *)(_DAT_00e651c4 + 0x50) + 7) = 7;
  return;
}
