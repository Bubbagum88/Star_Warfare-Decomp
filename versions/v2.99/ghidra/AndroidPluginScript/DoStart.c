// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__DoStart (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e6078

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::DoStart(void *__this,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  
  piVar1 = DoStart;
  *DoStart = unaff_r4 << 2;
  piVar1[1] = unaff_r7;
  func_0x00bbf534(piVar1 + 2,method,in_r2,unaff_r4 << 2,0xe5900000);
  iVar3 = *(int *)(unaff_r5 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 0xe5900001) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return;
}
