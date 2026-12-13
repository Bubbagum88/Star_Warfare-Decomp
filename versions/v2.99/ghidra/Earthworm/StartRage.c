// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StartRage (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3668a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRage(Earthworm *__this,void *method)

{
  undefined4 in_cr5;
  
  coprocessor_store(0,in_cr5,(int)method * -0xfffffff + 0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
