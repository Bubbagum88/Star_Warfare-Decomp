// UIGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGrid___ctor (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x4c3b88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::_ctor(UIGrid *__this,void *method)

{
  short sVar1;
  int in_r2;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iStack000000a0;
  
  *(undefined4 *)(unaff_r7 + unaff_r6) = 0;
  iStack000000a0 = unaff_r11 >> 0x20;
  *(undefined2 *)(unaff_r6 + 0x30) = unaff_r4;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = unaff_r4;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)(in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = unaff_r4;
  *(short *)(iStack000000a0 + 0x32) = sVar1;
  *(char *)(in_r2 * 4 + 0x1e) = (char)unaff_r6;
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
