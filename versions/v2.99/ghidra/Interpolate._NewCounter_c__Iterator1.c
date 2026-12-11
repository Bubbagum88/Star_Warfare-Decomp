// Interpolate.<NewCounter>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Interpolate__NewCounter_c__Iterator1___ctor (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f32d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__Iterator1::_ctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Interpolate__NewCounter_c__Iterator1__MoveNext (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5da4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewCounter>c__Iterator1::MoveNext(void *__this,void *method)

{
  *(char *)(((int)__this + 0x20) * 8 + 0x15) = (char)((int)__this + 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Interpolate__NewCounter_c__Iterator1__System_Collections_Generic_IEnumerator_float__get_Current (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.<NewCounter>c__Iterator1::
      System_Collections_Generic_IEnumerator<float>_get_Current(void *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr14;
  float in_s0;
  undefined1 uStack00000000;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr2);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_load(8,in_cr8,&uStack00000000);
  return in_s0;
}



// Il2CppObject* Interpolate__NewCounter_c__Iterator1__System_Collections_IEnumerator_get_Current (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__Iterator1::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  int in_r2;
  undefined4 in_r12;
  undefined4 *puVar1;
  int aiStack_30 [8];
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  do {
    *puVar1 = method;
    puVar1[1] = in_r2;
    puVar1[-1] = 0x2066aa;
    puVar1[-2] = puVar1;
    puVar1[-3] = in_r12;
    puVar1[-4] = (int)__this << 2;
    puVar1 = puVar1 + -4;
    *(void **)(in_r2 + (int)__this) = __this;
    __this = (void *)(in_r2 >> 0x20);
  } while( true );
}



// void Interpolate__NewCounter_c__Iterator1__Dispose (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5eac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__Iterator1::Dispose(void *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r5 + 0x38);
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Interpolate__NewCounter_c__Iterator1__Reset (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5ec0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__Iterator1::Reset(void *__this,void *method)

{
  code *pcVar1;
  
  if (((uint)method & 0x7fffffff) != 0) {
    *(void **)(((uint)method & 0x7fffffff) >> 7) = method;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xeb,0x207ac0);
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* Interpolate__NewCounter_c__Iterator1__System_Collections_IEnumerable_GetEnumerator (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__Iterator1::System_Collections_IEnumerable_GetEnumerator
                 (void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewCounter_c__Iterator1__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__Iterator1::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  void *in_stack_000000b0;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_10);
  return in_stack_000000b0;
}



