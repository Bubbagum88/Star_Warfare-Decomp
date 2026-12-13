// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIDraggableListItem__GetDeltaValue (UIDraggableListItem_o* __this, float localValue, float targetValue, float stepValue, const MethodInfo* method);
// RVA 0x4ab6dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDraggableListItem::GetDeltaValue
                (UIDraggableListItem *__this,float localValue,float targetValue,float stepValue,
                void *method)

{
  int in_r2;
  int iVar1;
  uint uVar2;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r11;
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
  undefined1 uStack00000000;
  undefined1 uStack000001bc;
  int in_stack_000001c4;
  int in_stack_000001c8;
  int in_stack_000001cc;
  undefined4 in_stack_000001dc;
  undefined1 uStack000001e0;
  undefined4 in_stack_00000214;
  undefined4 in_stack_00000384;
  
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    in_r2 = in_r2 + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(unaff_r6 + in_r2));
  if ((unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  uRam0000007b = (undefined1)in_stack_000001cc;
  *(short *)(in_stack_000001c8 + 0x36) = (short)in_stack_000001c8;
  *(short *)(in_stack_000001c4 + 0x32) = (short)in_stack_000001c8;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_000001c4 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(in_stack_000001cc * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001e0);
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
  if (iVar1 << 2 < 0) {
    uVar2 = 0;
  }
  else if (in_stack_000001c4 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_00000214);
    coprocessor_load(0xc,in_cr8,&uStack000001bc);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000384;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001dc,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
