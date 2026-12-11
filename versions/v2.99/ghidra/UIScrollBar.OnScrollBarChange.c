// UIScrollBar.OnScrollBarChange - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIScrollBar_OnScrollBarChange__Invoke (UIScrollBar_OnScrollBarChange_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x425744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::Invoke
               (UIScrollBar_OnScrollBarChange *__this,UIScrollBar *sb,void *method)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *unaff_r5;
  void *pvVar6;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_c [4];
  
  pvVar4 = sb->monitor;
  pvVar6 = sb->m_CachedPtr;
  *unaff_r5 = 0;
  unaff_r5[1] = method;
  unaff_r5[2] = pvVar4;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = pvVar6;
  coprocessor_load(0,in_cr0,(int)pvVar6 * 2);
  coprocessor_load(0,in_cr12,auStack_c);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)((int)pvVar6 * 2);
  uVar1 = uRame3500004;
  if (((uint)pvVar6 & 0x20000000) == 0) {
    uRame350000e = (short)((int)pvVar6 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar5 = (uint)uRame3500004;
  *(char *)((int)method + 2) = (char)uRame3500004 << 2;
  puVar3 = (undefined4 *)(uVar5 * 4);
  *puVar3 = 0xe3500000;
  puVar3[1] = uVar5;
  puVar3[2] = pvVar6;
  puVar3[3] = 0x8d400000;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)((int)pvVar6 + 0x34) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)((int)pvVar6 + 1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar_OnScrollBarChange___ctor (UIScrollBar_OnScrollBarChange_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x42710c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::_ctor
               (UIScrollBar_OnScrollBarChange *__this,void *object,void *method,void *method_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar3;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  do {
    iVar2 = (int)unaff_r4 << 2;
    *unaff_r4 = (int)method;
    unaff_r4[1] = (int)method_3;
    unaff_r4[2] = (int)unaff_r4;
    unaff_r4[3] = (int)unaff_r5;
    uVar1 = (uint)unaff_r4 & 0xff;
    *unaff_r6 = method;
    unaff_r6[1] = (int)method_3 << 2;
    unaff_r6[2] = method_3;
    unaff_r6[3] = unaff_r5;
    unaff_r6 = unaff_r6 + 4;
    *unaff_r5 = unaff_r6;
    unaff_r5[1] = (int)method_3 << 2;
    puVar3 = unaff_r5 + 2;
    if (-1 < (int)method_3 * 4) {
      *puVar3 = method;
      unaff_r5[3] = method_3;
      unaff_r5[4] = unaff_r4;
      unaff_r5[5] = puVar3;
      unaff_r5[6] = unaff_r6;
      coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_r4 = (int)method_3 * 4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = puVar3;
  } while (-1 < (int)(((iVar2 >> uVar1) - (int)unaff_r4) -
                     (uint)(((uint)method_3 & 0x40000000) == 0)));
  *(undefined4 *)((int)object * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_IAsyncResult_o* UIScrollBar_OnScrollBarChange__BeginInvoke (UIScrollBar_OnScrollBarChange_o* __this, UIScrollBar_o* sb, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x427120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIScrollBar.OnScrollBarChange::BeginInvoke
                 (UIScrollBar_OnScrollBarChange *__this,UIScrollBar *sb,
                 System_AsyncCallback *callback,void *object,void *method)

{
  *BeginInvoke = (char)BeginInvoke;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar_OnScrollBarChange__EndInvoke (UIScrollBar_OnScrollBarChange_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x42714c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::EndInvoke
               (UIScrollBar_OnScrollBarChange *__this,void *result,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr12;
  
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)((int)method + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



