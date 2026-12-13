// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LoadingUI__FadeOutComplete (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ef6f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::FadeOutComplete(LoadingUI *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    Lobby::_ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return SUB41(**(undefined4 **)(_DAT_00e65014 + 0x50),0);
}
