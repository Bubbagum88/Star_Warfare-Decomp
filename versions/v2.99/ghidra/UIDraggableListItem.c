// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDraggableListItem___ctor (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x4ab488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::_ctor(UIDraggableListItem *__this,void *method)

{
  int iVar1;
  uint uVar2;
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
  
  coprocessor_movefromRt(0,1,2,in_cr8,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)method);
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



// void UIDraggableListItem__SetSize (UIDraggableListItem_o* __this, float width, float heigth, const MethodInfo* method);
// RVA 0x4ab490

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetSize(UIDraggableListItem *__this,float width,float heigth,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableListItem__SetTargetPosition (UIDraggableListItem_o* __this, UnityEngine_Vector3_o targetPos, UnityEngine_Vector2_o moveSpeed, const MethodInfo* method);
// RVA 0x4ab49c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetTargetPosition
               (UIDraggableListItem *__this,UnityEngine_Vector3 targetPos,
               UnityEngine_Vector2 moveSpeed,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggableListItem__UpdatePosition (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x4ab4f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004bcfa8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::UpdatePosition(UIDraggableListItem *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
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
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined4 in_stack_000000ec;
  undefined1 auStack_dc [36];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [44];
  undefined4 uStack_84;
  
  *(undefined4 *)(in_r3 + 4) = unaff_r4;
  uRame59f0120 = 0xe59f0120;
  coprocessor_movefromRt(0,1,2,in_cr8,in_cr12);
  coprocessor_store(0,in_cr13,auStack_b0);
  uRame28d1042 = (undefined2)(unaff_r7 * 0x200);
  *(undefined2 *)(unaff_r7 * 0x200 + 0x36) = uRame28d1042;
  iVar2 = iRam28d10100;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iRam28d10100 + (int)method) = 0xeb1184ab;
  }
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,auStack_b8);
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
    uRam00000010 = CONCAT44(unaff_s17,uStack_84);
    coprocessor_load(0xc,in_cr8,auStack_dc);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_000000ec;
    iRam0000000c = ((uint)method >> 0x11) << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_r12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIDraggableListItem__MoveToTarget (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x4ab734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::MoveToTarget(UIDraggableListItem *__this,void *method)

{
  int in_r2;
  int iVar1;
  int unaff_r4;
  uint uVar2;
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
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000188;
  undefined1 auStack_40 [36];
  undefined1 auStack_1c [12];
  
  *(short *)(unaff_r4 + 0x36) = (short)unaff_r4;
  *(short *)(in_r2 + 0x32) = (short)unaff_r4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_r2 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + ((int)__this >> 0x20)) = 0xeb1184ab;
  }
  uVar2 = (uint)uRamdc601400;
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,auStack_1c);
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
    uVar2 = ((uint)((int)__this >> 0x20) >> 0x11) << 2;
  }
  else if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_00000018);
    coprocessor_load(0xc,in_cr8,auStack_40);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000188;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_r12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// bool UIDraggableListItem__IsLowerThan (UIDraggableListItem_o* __this, float bottom, const MethodInfo* method);
// RVA 0x4ab804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsLowerThan(UIDraggableListItem *__this,float bottom,void *method)

{
  undefined1 *puVar1;
  int unaff_r4;
  
  puVar1 = (undefined1 *)((unaff_r4 >> 1) * 0x100001);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



