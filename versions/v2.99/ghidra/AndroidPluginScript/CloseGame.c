// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__CloseGame (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::CloseGame(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xe5900000;
  func_0x00bbf534(__this);
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 0xe5900001) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0,extraout_r2,extraout_r3,uVar3);
  }
  return;
}
