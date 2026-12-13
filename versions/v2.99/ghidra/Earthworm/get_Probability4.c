// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Earthworm__get_Probability4 (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3653a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Earthworm::get_Probability4(Earthworm *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
