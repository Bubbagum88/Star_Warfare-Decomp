// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__DoStartMethod (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e50b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::DoStartMethod(void *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int iVar1;
  int iVar2;
  undefined4 unaff_lr;
  
  *(void **)((int)__this * 2) = __this;
  iVar1 = *in_r3;
  iVar2 = in_r3[1];
  uRam8e800008 = (undefined2)unaff_lr;
  *(int *)in_r2 = in_r2;
  *(int **)(in_r2 + 4) = in_r3 + 3;
  *(undefined4 *)(in_r2 + 8) = 0x8e800000;
  *(int *)(in_r2 + 0xc) = iVar1;
  *(undefined4 *)(in_r2 + 0x10) = 0x8e800000;
  func_0x00bbf534(unaff_lr,0,in_r2,in_r3 + 3,0xe3a00000);
  iVar2 = iVar2 + iVar1 * 8;
  uRam3a000000 = *(undefined4 *)(iVar2 + 0x10);
  uRam3a000004 = *(undefined4 *)(iVar2 + 0x14);
  return;
}
