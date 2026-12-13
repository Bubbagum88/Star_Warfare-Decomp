// SatanMachineIdleA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineIdleA___ctor (SatanMachineIdleA_o* __this, const MethodInfo* method);
// RVA 0x1c59e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleA::_ctor(SatanMachineIdleA *__this,void *method)

{
  uint uVar1;
  
  uVar1 = (uint)((int)__this >> 0x20) >> 8;
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
