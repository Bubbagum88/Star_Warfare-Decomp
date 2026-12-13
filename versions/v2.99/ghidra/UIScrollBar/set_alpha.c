// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_alpha (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x425cc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043684c) overlaps instruction at (ram,0x0043684a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_alpha(UIScrollBar *__this,float value,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr15;
  undefined1 uStack00000060;
  undefined1 auStack_90 [128];
  
  puVar2 = auStack_90 + 0x80;
  coprocessor_moveto(10,3,7,unaff_lr,in_cr3,in_cr15);
  *unaff_r6 = -0x1db4afb8;
  unaff_r6[1] = (int)method;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r5;
  unaff_r6[5] = (int)unaff_r6;
  iVar1 = unaff_r4 + ((unaff_r4 & 0x40000000) != 0) + 0xf892d412;
  *unaff_r6 = iVar1;
  unaff_r6[1] = (int)method;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = (int)unaff_r6;
  if (iVar1 == 0) {
    fRam00000070 = value;
    pvRam0000004c = method;
    uRam00000050 = in_r2;
    iRam00000054 = unaff_r4 << 2;
    uRam00000058 = 0;
    return;
  }
  if (((unaff_r4 & 0x3fffffff) == 0) || ((unaff_r4 & 0x3fffffff) == 0)) {
    puVar2 = &uStack00000060;
  }
  *(undefined4 *)(puVar2 + -4) = 0x43684e;
  *(undefined1 **)(puVar2 + -8) = puVar2;
  *(undefined4 *)(puVar2 + -0xc) = in_r12;
  *(uint *)(puVar2 + -0x10) = unaff_r4;
  *(uint *)(puVar2 + -0x14) = unaff_r4 << 2;
  *(undefined4 *)(puVar2 + -0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
