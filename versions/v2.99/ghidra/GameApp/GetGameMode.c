// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameMode_o* GameApp__GetGameMode (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e2e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameMode * GameApp::GetGameMode(GameApp *__this,void *method)

{
  uint uVar1;
  uint unaff_r4;
  int iVar2;
  
  uVar1 = unaff_r4 >> 8;
  if (*(int *)((unaff_r4 >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
    uVar1 = _DAT_00e64fbc;
  }
  **(uint **)(uVar1 + 0x50) = unaff_r4;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar2 + 0x24) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x38) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x39) = 0;
  UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (GameMode *)**(undefined4 **)(_DAT_00e64fbc + 0x50);
}
