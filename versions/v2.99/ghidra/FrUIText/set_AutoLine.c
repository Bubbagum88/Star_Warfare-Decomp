// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__set_AutoLine (FrUIText_o* __this, bool value, const MethodInfo* method);
// RVA 0x14dbac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_AutoLine(FrUIText *__this,bool value,void *method)

{
  int iVar1;
  int in_r3;
  undefined8 uVar2;
  
  iVar1 = in_r3 >> 1;
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
    iVar1 = _DAT_00e64fbc;
  }
  if (**(int **)(iVar1 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    iVar1 = _DAT_00e64fbc;
  }
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
