// AutoDisableEmitterScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoDisableEmitterScript___ctor (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x3feb1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::_ctor(AutoDisableEmitterScript *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined8 in_d18;
  undefined8 in_d24;
  uint in_stack_0000000c;
  int in_stack_00000010;
  
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  iRam00000004 = in_r3;
  uRam00000008 = unaff_r4;
  uRam0000000c = unaff_r5;
  uRam00000010 = unaff_r6;
  pvRamc341601a = method;
  *(int *)((unaff_lr + in_r3) * 2) = unaff_lr + in_r3;
  if (((in_stack_0000000c & 0x40000000) == 0 || (in_stack_0000000c & 0x3fffffff) == 0) ||
     ((in_stack_0000000c & 0x40000000) != 0 && (in_stack_0000000c & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000010,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
