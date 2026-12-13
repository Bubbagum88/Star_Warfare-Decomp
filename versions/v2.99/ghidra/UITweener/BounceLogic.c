// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x5271f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::BounceLogic(UITweener *__this,float val,void *method)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int in_r2;
  int iVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  uVar1 = (uint)*(ushort *)((in_r2 - (int)__this) * 2);
  coprocessor_moveto(0,1,0,uVar1,in_cr1,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr11);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  iVar4 = in_r2 - (uint)*(ushort *)((uint)*(ushort *)(uVar1 * 2) * 2);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)(iVar4 + 0x40);
  uVar1 = iVar5 + (unaff_r7 + iVar4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return -1.1144502e+28;
}
