// UICamera.OnCustomInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICamera_OnCustomInput___ctor (UICamera_OnCustomInput_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x495f7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.OnCustomInput::_ctor
               (UICamera_OnCustomInput *__this,void *object,void *method,void *method_3)

{
  iRam0000001c = (int)object >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera_OnCustomInput__Invoke (UICamera_OnCustomInput_o* __this, const MethodInfo* method);
// RVA 0x495f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004a5f26) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.OnCustomInput::Invoke(UICamera_OnCustomInput *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  uint in_r2;
  int extraout_r3;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 *puStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  
  puStack00000000 = &uStack00000008;
  uStack00000004 = 0x4a5bfa;
  iVar2 = (in_r12 + ((in_r2 >> 4) + 0x58 >> 0x11)) * 0x40;
  iRam00e59540 = unaff_r7;
  func_0x00372100(in_r12 * 2,iVar2 >> 0x20);
  uVar1 = *(undefined2 *)(extraout_r3 + iVar2);
  *(short *)(iVar2 + 4) = (short)iVar2;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_IAsyncResult_o* UICamera_OnCustomInput__BeginInvoke (UICamera_OnCustomInput_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x49618c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UICamera.OnCustomInput::BeginInvoke
                 (UICamera_OnCustomInput *__this,System_AsyncCallback *callback,void *object,
                 void *method)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(char *)((int)method * 4 + 0xc) = (char)unaff_r4;
  uVar1 = *(ushort *)(unaff_r4 + 0x16);
  *(short *)((int)method + 0x3e) = (short)unaff_r4;
  *(ushort *)(unaff_r6 + 0x38) = uVar1;
  *(undefined2 *)(uVar1 + 0x34) = *(undefined2 *)((int)method + 0x3c);
  *(int *)unaff_r5 = unaff_r5;
  *(undefined **)(unaff_r5 + 4) = &UNK_004a6de4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICamera_OnCustomInput__EndInvoke (UICamera_OnCustomInput_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4961b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.OnCustomInput::EndInvoke(UICamera_OnCustomInput *__this,void *result,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



