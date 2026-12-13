// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__Draw (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1a7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::Draw(UIFrame *__this,void *method)

{
  short sVar1;
  undefined1 *in_r2;
  undefined2 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  int iStack00000078;
  
  software_interrupt(0x78);
  if (((uint)in_r2 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (__this == (UIFrame *)0x0) {
    *in_r2 = 0;
    *(undefined4 *)(in_r2 + 0xc) = 0x58d73cd8;
    *(short *)((int)in_r2 * 0x100 + 8) = (short)((int)in_r2 * 0x100);
    coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
    *(void **)method = method;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,2,4,in_cr12,in_cr5);
  *(undefined4 *)((int)in_r2 * 8) = 0;
  iStack00000078 = unaff_r11 >> 0x20;
  *(undefined2 *)((int)in_r2 * 4 + 0x30) = in_r3;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = in_r3;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)((int)in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = in_r3;
  *(short *)(iStack00000078 + 0x32) = sVar1;
  *(char *)((int)in_r2 * 4 + 0x1e) = (char)((int)in_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
