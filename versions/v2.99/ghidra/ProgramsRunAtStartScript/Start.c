// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* ProgramsRunAtStartScript__Start (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x31baf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript::Start(ProgramsRunAtStartScript *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr4);
  *(undefined4 *)method = 0;
  coprocessor_function(0,3,2,in_cr0,in_cr2,in_cr4);
  *in_r3 = uRam000000c8;
  in_r3[1] = in_r3;
  in_r3[2] = 0xeb2285e8;
  in_r3[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
