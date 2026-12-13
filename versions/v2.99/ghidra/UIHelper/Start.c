// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHelper__Start (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c4400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::Start(UIHelper *__this,void *method)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  undefined4 unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar4;
  
  uVar4 = func_0x0013aa7c(unaff_r5 >> 0x1a);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(extraout_r3 + (int)uVar4) = unaff_r4;
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(extraout_r2 * 4 + 0x30) = uVar1;
  *(undefined2 *)(extraout_r3 + 0x30) = uVar1;
  sVar2 = (short)(extraout_r3 >> 0x15);
  *(short *)(extraout_r2 * 4 + 0x30) = sVar2;
  *(undefined2 *)(iVar3 + 0x32) = uVar1;
  *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar2;
  *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + iVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
