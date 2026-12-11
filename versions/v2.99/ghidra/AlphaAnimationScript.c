// AlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AlphaAnimationScript___ctor (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e2cd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::_ctor(AlphaAnimationScript *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_pc;
  undefined4 in_cr0;
  
  if (CARRY4(unaff_pc,unaff_r8 * 0x10000)) {
    coprocessor_load(1,in_cr0,unaff_r7 + 0x50);
    puVar1 = (undefined4 *)((int)(unaff_pc + unaff_r8 * 0x10000) >> 0x20);
    coprocessor_load(0,in_cr0,unaff_r6 + 0xc0);
    method = __this;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    coprocessor_load(0,in_cr0,unaff_r6);
  }
  do {
    *puVar1 = in_r2;
    puVar1[1] = method;
    puVar1[2] = unaff_r5;
    puVar1 = puVar1 + 3;
  } while( true );
}



// void AlphaAnimationScript__Start (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e2d88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Start(AlphaAnimationScript *__this,void *method)

{
  char in_NG;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  if (in_NG == '\0') {
    coprocessor_function(0,1,0,in_cr4,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AlphaAnimationScript__Update (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e30fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Update(AlphaAnimationScript *__this,void *method)

{
  return;
}



// void AlphaAnimationScript__StartAnimation (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e371c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::StartAnimation(AlphaAnimationScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



