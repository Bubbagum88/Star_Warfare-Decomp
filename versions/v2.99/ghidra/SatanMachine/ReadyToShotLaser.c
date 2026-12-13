// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1c3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotLaser(SatanMachine *__this,void *method)

{
  int unaff_r6;
  uint in_r12;
  
  *(undefined4 *)((in_r12 & unaff_r6 << 3) + 0xe5901178) = 0xe5901000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
