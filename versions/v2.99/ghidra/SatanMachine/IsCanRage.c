// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__IsCanRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanRage(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  iVar1 = (int)method >> 0x20;
  if (iVar1 << 3 == 0 || iVar1 << 3 < 0 != SBORROW4(iVar1,iVar1)) {
    coprocessor_movefromRt(1,0,5,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
