// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Spin___ctor (Spin_o* __this, const MethodInfo* method);
// RVA 0x107fa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::_ctor(Spin *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *(int *)method = (int)__this << 1;
  puVar1 = (undefined4 *)((int)method >> 0x20);
  *puVar1 = in_r3;
  puVar1[1] = (int)method << 2;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spin__Start (Spin_o* __this, const MethodInfo* method);
// RVA 0x108008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::Start(Spin *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spin__Update (Spin_o* __this, const MethodInfo* method);
// RVA 0x108080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::Update(Spin *__this,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_function(0,0,0,in_cr8,in_cr9,in_cr12);
  *unaff_r6 = method;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)unaff_r6 << 6;
  unaff_r6[3] = 0;
  unaff_r6[4] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spin__ApplyDelta (Spin_o* __this, float delta, const MethodInfo* method);
// RVA 0x108130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::ApplyDelta(Spin *__this,float delta,void *method)

{
  undefined2 *in_r2;
  undefined2 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  *in_r2 = unaff_r4;
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Spin__FixedUpdate (Spin_o* __this, const MethodInfo* method);
// RVA 0x1083ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::FixedUpdate(Spin *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



