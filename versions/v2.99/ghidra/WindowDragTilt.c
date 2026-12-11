// WindowDragTilt - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WindowDragTilt___ctor (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb30788

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::_ctor(WindowDragTilt *__this,void *method)

{
  int in_r3;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
  *(undefined1 *)(in_r3 + (int)method) = unaff_r5;
  *unaff_r6 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WindowDragTilt__Start (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb307a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::Start(WindowDragTilt *__this,void *method)

{
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr14;
  
  *(char *)(unaff_r7 + -0x1e5ffffc) = (char)__this;
  coprocessor_store(0xb,in_cr14,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WindowDragTilt__OnEnable (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb30850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::OnEnable(WindowDragTilt *__this,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
    *(ushort *)(uint)*(ushort *)(iVar1 * 2) = *(ushort *)(iVar1 * 2);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
  } while( true );
}



// void WindowDragTilt__CoroutineUpdate (WindowDragTilt_o* __this, float delta, const MethodInfo* method);
// RVA 0xb3085c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::CoroutineUpdate(WindowDragTilt *__this,float delta,void *method)

{
  uRame1a0000d = 5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



