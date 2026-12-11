// SessionId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SessionId___ctor (SessionId_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1cf7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SessionId::_ctor(SessionId *__this,int id,void *method)

{
  undefined4 in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1df7b6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1df1b2;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r7 << 0xf;
    *(undefined4 *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}



// int32_t SessionId__get_ID (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1cfb98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SessionId::get_ID(SessionId *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool SessionId__Equals (SessionId_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1cfba0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SessionId::Equals(SessionId *__this,void *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SessionId__GetHashCode (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1cfc94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SessionId::GetHashCode(SessionId *__this,void *method)

{
  uint uVar1;
  int extraout_r1;
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined4 in_s1;
  float in_s2;
  float in_s6;
  float in_s14;
  int iStack00000008;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  uVar1 = in_r3 << 7 & (uint)method;
  iStack00000008 = (int)uVar1 >> 10;
  coprocessor_store(0xc,in_cr8,unaff_r4 + 0x1c0);
  puStack00000010 = &uStack00000018;
  coprocessor_loadlong(0,in_cr0,uVar1 + 0x314);
  uStack00000014 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6,in_s1,in_s2 + in_s0 * in_s14);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SessionId__ToString (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1cfc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SessionId::ToString(SessionId *__this,void *method)

{
  int extraout_r1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s6;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  coprocessor_store(0xc,in_cr8,(int)method * 4 + 0x1c0);
  puStack00000010 = &uStack00000018;
  coprocessor_loadlong(0,in_cr0,(int)method + 0x314);
  uStack00000014 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



