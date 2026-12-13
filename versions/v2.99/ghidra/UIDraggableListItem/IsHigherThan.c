// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggableListItem__IsHigherThan (UIDraggableListItem_o* __this, float top, const MethodInfo* method);
// RVA 0x4ab788

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004bcfa8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsHigherThan(UIDraggableListItem *__this,float top,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_0000018c;
  undefined1 auStack_3c [36];
  undefined1 auStack_18 [8];
  
  uRame28d1042 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x36) = uRame28d1042;
  iVar2 = iRam28d10100;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iRam28d10100 + (int)method) = 0xeb1184ab;
  }
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,auStack_18);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (-1 < iVar2 << 2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = iVar2 * 0x40;
  *(int *)((iVar2 >> 1) * 2) = iVar2;
  if (iVar2 >> 1 == iVar2) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_0000001c);
    coprocessor_load(0xc,in_cr8,auStack_3c);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000018c;
    iRam0000000c = ((uint)method >> 0x11) << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_r12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
