// UICheckbox.OnStateChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICheckbox_OnStateChange__Invoke (UICheckbox_OnStateChange_o* __this, bool state, const MethodInfo* method);
// RVA 0x497758

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::Invoke(UICheckbox_OnStateChange *__this,bool state,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICheckbox_OnStateChange___ctor (UICheckbox_OnStateChange_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x497978

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::_ctor
               (UICheckbox_OnStateChange *__this,void *object,void *method,void *method_3)

{
  byte bVar1;
  undefined2 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  bVar1 = *(byte *)(unaff_r5 + 9);
  *(void **)method_3 = method;
  *(void **)((int)method_3 + 4) = method_3;
  *(int *)((int)method_3 + 8) = unaff_r5;
  *(int *)((int)method_3 + 0xc) = unaff_r7 + -0x80;
  if (unaff_r7 == 0x100) {
    uVar2 = *(undefined2 *)((int)method_3 + unaff_r6);
    *(ushort *)(bVar1 + 4) = (ushort)bVar1;
    cRam00000004 = (char)uVar2 << 2;
    uRam00000000 = 0;
    coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_IAsyncResult_o* UICheckbox_OnStateChange__BeginInvoke (UICheckbox_OnStateChange_o* __this, bool state, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x49798c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UICheckbox.OnStateChange::BeginInvoke
                 (UICheckbox_OnStateChange *__this,bool state,System_AsyncCallback *callback,
                 void *object,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICheckbox_OnStateChange__EndInvoke (UICheckbox_OnStateChange_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x497a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::EndInvoke(UICheckbox_OnStateChange *__this,void *result,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int iStack0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  if (in_r12 + ((int)&uStack00000000 >> 4) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r5 + 0x40) = unaff_r7;
  puStack00000010 = &uStack00000018;
  uStack00000014 = 0x4a5bfa;
  iVar2 = (in_r12 + ((unaff_r6 & 0x3fffffff) >> 0xf)) * 0x40;
  iStack0000000c = iVar2;
  func_0x00372100(in_r12 * 2,iVar2 >> 0x20);
  uVar1 = *(undefined2 *)(extraout_r3 + iVar2);
  *(short *)(iVar2 + 4) = (short)iVar2;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



