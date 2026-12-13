// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrUpdate (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ee808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrUpdate(InGameUIScript *__this,int phase,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  func_0x00b9583c(0x19a3);
  uRam00e72593 = 1;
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
  return;
}
