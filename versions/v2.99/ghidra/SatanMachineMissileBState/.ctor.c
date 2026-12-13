// SatanMachineMissileBState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineMissileBState___ctor (SatanMachineMissileBState_o* __this, const MethodInfo* method);
// RVA 0x1c5a10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineMissileBState::_ctor(SatanMachineMissileBState *__this,void *method)

{
  uint uVar1;
  int in_r2;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
  if (*(int *)(unaff_r7 + in_r2) < 0 &&
      *(int *)(unaff_r7 + in_r2) >> 0x1f < 0 == ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
