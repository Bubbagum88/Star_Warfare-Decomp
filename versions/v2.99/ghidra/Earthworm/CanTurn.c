// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__CanTurn (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::CanTurn(Earthworm *__this,void *method)

{
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  *(Earthworm **)((int)__this * 2) = __this;
  coprocessor_function(0,1,1,in_cr3,in_cr8,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
