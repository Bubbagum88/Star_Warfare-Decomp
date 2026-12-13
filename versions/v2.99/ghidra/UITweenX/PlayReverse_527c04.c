// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__PlayReverse (UITweenX_o* __this, int32_t group, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x527c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse
               (UITweenX *__this,int group,UITweenX_VoidAction *doAfterFinish,void *method)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,group,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)(((int)doAfterFinish >> 0x20) * 2);
  uVar4 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar4,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)((int)doAfterFinish + (0x40 - (uint)uVar1));
  uVar2 = iVar5 + ((int)doAfterFinish + (unaff_r7 - (uint)uVar1) & unaff_r8 >> 3) * 0x100000;
  pbVar3 = (byte *)(uVar2 >> 8);
  *pbVar3 = (byte)uVar2 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar3 * 2) = pbVar3;
  return;
}
