// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPushButton___ctor (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00432f22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::_ctor(UIPushButton *__this,void *method)

{
  undefined1 *puVar1;
  int in_r2;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined8 in_d19;
  undefined8 in_d30;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  puVar1 = auStack_10 + *(ushort *)(in_r2 + 0x10);
  *(undefined1 **)puVar1 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined1 *)(unaff_lr + unaff_r8 * 0x1000);
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPushButton__Reset (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Reset(UIPushButton *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPushButton__Set (UIPushButton_o* __this, bool down, const MethodInfo* method);
// RVA 0x4221e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00432f22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Set(UIPushButton *__this,bool down,void *method)

{
  undefined1 *puVar1;
  int in_r3;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined8 in_d19;
  undefined8 in_d30;
  undefined1 uStack00000000;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  puVar1 = &uStack00000000 + in_r3;
  *(undefined1 **)puVar1 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined1 *)(unaff_lr + unaff_r8 * 0x1000);
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPushButton__Get (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::Get(UIPushButton *__this,void *method)

{
  int unaff_r4;
  undefined1 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  *(undefined1 *)(unaff_r4 << 2) = (char)(undefined1 *)(unaff_r4 << 2);
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr1);
  *(void **)(unaff_r4 * 8) = method;
  return (bool)unaff_lr;
}



// UnityEngine_Rect_o UIPushButton__get_Rect (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x422200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIPushButton::get_Rect(UIPushButton *__this,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_18 [16];
  
  puVar2 = (undefined4 *)auStack_18;
  iVar1 = (in_r3 << 0x1a) >> 0x20;
  do {
    puVar2[2] = 0x432ca2;
    puVar2[1] = puVar2 + 3;
    *puVar2 = in_r12;
    puVar2[-1] = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    in_r3 = -0x18610000;
    puVar2[-2] = 0x432322;
    puVar2[-3] = puVar2 + -1;
    puVar2[-4] = in_r12;
    puVar2[-5] = 0xe5900000;
    puVar2[-6] = 0xe79f0000;
    puVar2 = puVar2 + -6;
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}



// void UIPushButton__set_Rect (UIPushButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x422214
// (no function at this address)

// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42231c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::HandleInput(UIPushButton *__this,UITouchInner touch,void *method)

{
  undefined4 unaff_r4;
  int iVar1;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x432322;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    *(undefined4 *)in_r12 = in_r12;
    iVar1 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    unaff_r4 = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0xc) = 0x432ca2;
    *(undefined1 **)((int)register0x00000054 + -0x10) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(touch.fingerId + 0x10),in_cr9,in_cr2);
    touch.fingerId = unaff_r11 + (iVar1 >> 0x20);
  } while( true );
}



