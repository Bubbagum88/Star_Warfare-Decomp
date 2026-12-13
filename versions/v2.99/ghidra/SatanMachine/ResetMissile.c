// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ResetMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c37f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ResetMissile(SatanMachine *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 + 4) = (int)__this << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
