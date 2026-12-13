// UIGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGrid__Update (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c4318

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Update(UIGrid *__this,void *method)

{
  short sVar1;
  int iVar2;
  int extraout_r2;
  int in_r3;
  int extraout_r3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar3;
  
  *(int *)(unaff_r7 + (in_r3 >> 0x20)) = in_r3 >> 0x20;
  uVar3 = func_0x0013aa7c((int)method * 0x40001);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(extraout_r3 + (int)uVar3) = 0xe7;
  *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
  *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
  sVar1 = (short)(extraout_r3 >> 0x15);
  *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)(iVar2 + 0x32) = 0xe7;
  *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
  *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
