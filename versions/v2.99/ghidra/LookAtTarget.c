// LookAtTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LookAtTarget___ctor (LookAtTarget_o* __this, const MethodInfo* method);
// RVA 0x213800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtTarget::_ctor(LookAtTarget *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  coprocessor_load(0,in_cr5,unaff_r6 + 0x18);
  iRam00000048 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LookAtTarget__Start (LookAtTarget_o* __this, const MethodInfo* method);
// RVA 0x213810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtTarget::Start(LookAtTarget *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LookAtTarget__LateUpdate (LookAtTarget_o* __this, const MethodInfo* method);
// RVA 0x21382c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAtTarget::LateUpdate(LookAtTarget *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  iVar2 = (int)__this >> 0x1f;
  *(int *)(in_r12 + -0x304) = iVar2;
  *(int *)(in_r12 + -0x300) = iVar2;
                    /* WARNING: Read-only address (ram,0x0022467f) is written */
  uRam0022467f = 6;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr15);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined1 *)(iVar2 * 8) = 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



