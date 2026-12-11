// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIPanel_o* UIDraggablePanel__get_panel (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x496e18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIDraggablePanel::get_panel(UIDraggablePanel *__this,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)((int)method + 0x34) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o UIDraggablePanel__get_currentMomentum (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x496e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UIDraggablePanel::get_currentMomentum(UIDraggablePanel *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r5 * 0x10 + 0x18) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__set_currentMomentum (UIDraggablePanel_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x496e30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::set_currentMomentum
               (UIDraggablePanel *__this,UnityEngine_Vector3 value,void *method)

{
  int unaff_r5;
  undefined4 unaff_r6;
  void *unaff_r7;
  
  __this->klass = unaff_r7;
  *(undefined4 *)(unaff_r5 * 0x10 + 0x18) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel___ctor (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::_ctor(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int in_r3;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined8 unaff_d8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_000001b4;
  undefined1 auStack_14 [12];
  
  coprocessor_function(0,1,0,in_cr0,in_cr12,in_cr0);
  if (in_r3 << 2 < 0) {
    puVar3 = (undefined1 *)(in_r2 << 2);
  }
  else {
    puVar3 = (undefined1 *)register0x00000054;
    if (in_r3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    puVar2 = (undefined4 *)(in_r2 >> 0x16);
    *(undefined8 *)(puVar2 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_14);
    *puVar2 = 0x68000000;
    puVar2[1] = puVar2;
    puVar2[2] = in_stack_000001b4;
    puVar2[3] = puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_0000000c,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Bounds_o UIDraggablePanel__get_bounds (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ab9e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
UIDraggablePanel::get_bounds
          (UnityEngine_Bounds *__return_storage_ptr__,UIDraggablePanel *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a8;
  undefined1 auStack_20 [16];
  
  coprocessor_movefromRt(0,1,2,in_cr2,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr1);
  uRam00000010 = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_20);
  iRam00000000 = in_r3 << 2;
  uRam00000004 = 0;
  uRam00000008 = in_stack_000001a8;
  uRam0000000c = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIDraggablePanel__get_shouldMoveHorizontally (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4aba6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveHorizontally(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  int in_r3;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined8 unaff_d8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_000001b4;
  undefined1 auStack_14 [12];
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr5);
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
  if (in_r3 << 2 < 0) {
    puVar2 = (undefined1 *)0x1fffffc;
  }
  else {
    puVar2 = (undefined1 *)register0x00000054;
    if (in_r3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000011 = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_14);
    uRam00000001 = 0x68000000;
    uRam00000005 = 1;
    uRam00000009 = in_stack_000001b4;
    puRam0000000d = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_0000000c,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIDraggablePanel__get_shouldMoveVertically (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abb44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMoveVertically(UIDraggablePanel *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a8;
  undefined1 auStack_a0 [128];
  
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  *(void **)(((int)unaff_r4 >> 1) * 2) = method;
  if ((int)unaff_r4 >> 1 == unaff_r4) {
    uRam0000031c = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_a0 + 0x80);
    iRam0000030c = in_r3 << 2;
    uRam00000310 = 0x30c;
    uRam00000314 = in_stack_000001a8;
    uRam00000318 = unaff_r4 >> 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIDraggablePanel__get_shouldMove (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abc1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::get_shouldMove(UIDraggablePanel *__this,void *method)

{
  int iVar1;
  int in_r2;
  int *piVar2;
  uint uVar3;
  int unaff_r7;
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
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_0000017c;
  undefined1 auStack_4c [28];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [32];
  
  if (method != (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)__this * 2) = 0;
  coprocessor_store(0,in_cr13,auStack_30);
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  piVar2 = *(int **)(unaff_r7 << 2);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar3 < 0 != ((uVar3 >> 0x1c & 1) != 0)) {
    *piVar2 = (int)__this << 5;
  }
  uVar3 = (uint)*(ushort *)((int)__this * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,auStack_28);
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
  if ((int)piVar2 << 2 < 0) {
    uVar3 = 0;
  }
  else if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)piVar2 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_0000000c);
    coprocessor_load(0xc,in_cr8,auStack_4c);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000017c;
    uRam0000000c = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,uStack_2c,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__Awake (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Awake(UIDraggablePanel *__this,void *method)

{
  int in_r2;
  int iVar1;
  uint uVar2;
  int unaff_r5;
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
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_0000019c;
  undefined1 auStack_2c [36];
  
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(unaff_r7 << 2);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + (int)method) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(unaff_r5 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,auStack_2c + 0x24);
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
    uVar2 = ((uint)method >> 0x11) << 2;
  }
  else if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_0000002c);
    coprocessor_load(0xc,in_cr8,auStack_2c);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000019c;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_r12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abf48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004bd97a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Start(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a4;
  undefined1 auStack_24 [20];
  
  puVar1 = (undefined4 *)(in_r2 >> 0x16);
  pvRam00000000 = method;
  *(undefined8 *)(puVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_24);
  *puVar1 = 0x2800000c;
  puVar1[1] = puVar1;
  puVar1[2] = in_stack_000001a4;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__UpdateScrollbars (UIDraggablePanel_o* __this, bool recalculateBounds, const MethodInfo* method);
// RVA 0x4ac298

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::UpdateScrollbars
               (UIDraggablePanel *__this,bool recalculateBounds,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 unaff_s17;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_000001ac;
  undefined1 auStack_1c [12];
  
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack00000008);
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
  if (in_r3 << 2 < 0) {
    unaff_r4 = 0;
  }
  else if (method != (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_0000003c);
    coprocessor_load(0xc,in_cr8,auStack_1c);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_000001ac;
    uRam0000000c = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_00000004,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIDraggablePanel__RestrictWithinBounds (UIDraggablePanel_o* __this, bool instant, const MethodInfo* method);
// RVA 0x4ac8c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::RestrictWithinBounds(UIDraggablePanel *__this,bool instant,void *method)

{
  int unaff_pc;
  char in_ZR;
  undefined4 in_cr0;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_pc + 0x270);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__MoveRelative (UIDraggablePanel_o* __this, UnityEngine_Vector3_o relative, const MethodInfo* method);
// RVA 0x4acb94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveRelative
               (UIDraggablePanel *__this,UnityEngine_Vector3 relative,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_00000004;
  undefined4 in_stack_000001ac;
  undefined1 auStack_1c [12];
  
  *(UIDraggablePanel **)(in_r3 + (int)method) = __this;
  coprocessor_function(0,1,0,in_cr7,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (in_r3 << 2 < 0) {
    unaff_r4 = ((uint)method >> 9) << 2;
  }
  else if (in_r2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = in_r3 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    puVar2 = (undefined4 *)-((int)method >> 0x1f);
    *(undefined8 *)(puVar2 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_1c);
    *puVar2 = 0x68000000;
    puVar2[1] = puVar2;
    puVar2[2] = in_stack_000001ac;
    puVar2[3] = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_00000004,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__DisableSpring (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4acd10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::DisableSpring(UIDraggablePanel *__this,void *method)

{
  int in_r2;
  char in_r3;
  int unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  
  *(char *)((int)&__this->klass + unaff_r7) = in_r3 << 2;
  if ((in_r2 - 0x83U & 0x3fffffff) == 0) {
    coprocessor_load(0,in_cr0,unaff_pc + 0x270);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__SetDragAmount (UIDraggablePanel_o* __this, float x, float y, bool updateScrollbars, const MethodInfo* method);
// RVA 0x4acddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::SetDragAmount
               (UIDraggablePanel *__this,float x,float y,bool updateScrollbars,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__ResetPosition (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ad1c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::ResetPosition(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  int in_r3;
  int *piVar1;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  int in_stack_000001a8;
  undefined1 auStack_20 [24];
  
  *(void **)((int)__this * 2) = method;
  if (__this == (UIDraggablePanel *)0xe8bd8c10) {
    piVar1 = (int *)(in_r2 >> 0x16);
    *(undefined8 *)(piVar1 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_20);
    *piVar1 = in_r3 << 2;
    piVar1[1] = (int)piVar1;
    piVar1[2] = in_stack_000001a8;
    piVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__OnHorizontalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x4ad210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnHorizontalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__OnVerticalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x4ad378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnVerticalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  int in_r3;
  int *piVar1;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  int in_stack_000001a8;
  undefined1 auStack_20 [24];
  
  piVar1 = (int *)((uint)method >> 0x16);
  *(undefined8 *)(piVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_20);
  *piVar1 = in_r3 << 2;
  piVar1[1] = (int)piVar1;
  piVar1[2] = in_stack_000001a8;
  piVar1[3] = (int)method << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x4ad4e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveAbsolute
               (UIDraggablePanel *__this,UnityEngine_Vector3 absolute,void *method)

{
  uint in_r2;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  undefined4 in_stack_000001a4;
  undefined1 auStack_24 [20];
  
  *(UIDraggablePanel **)(((int)__this >> 1) * 2) = __this;
  if ((UIDraggablePanel *)((int)__this >> 1) == __this) {
    puVar1 = (undefined4 *)(in_r2 >> 0x16);
    *(undefined8 *)(puVar1 + 4) = unaff_d8;
    coprocessor_load(0xc,in_cr8,auStack_24);
    *puVar1 = 0x68000000;
    puVar1[1] = puVar1;
    puVar1[2] = in_stack_000001a4;
    puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__Press (UIDraggablePanel_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4ad61c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Press(UIDraggablePanel *__this,bool pressed,void *method)

{
  int unaff_r7;
  
  *(int *)(unaff_r7 + (uint)pressed) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__Drag (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4adba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Drag(UIDraggablePanel *__this,void *method)

{
  uint in_r2;
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined8 unaff_d8;
  int in_stack_000001a0;
  undefined1 auStack_a8 [128];
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr11);
  piVar1 = (int *)(in_r2 >> 0x16);
  *(undefined8 *)(piVar1 + 4) = unaff_d8;
  coprocessor_load(0xc,in_cr8,auStack_a8 + 0x80);
  *piVar1 = (in_r2 >> 8) << 2;
  piVar1[1] = (int)piVar1;
  piVar1[2] = in_stack_000001a0;
  piVar1[3] = -0x1a6fefa0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__Scroll (UIDraggablePanel_o* __this, float delta, const MethodInfo* method);
// RVA 0x4ae4d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Scroll(UIDraggablePanel *__this,float delta,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDraggablePanel__LateUpdate (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4ae644

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::LateUpdate(UIDraggablePanel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



