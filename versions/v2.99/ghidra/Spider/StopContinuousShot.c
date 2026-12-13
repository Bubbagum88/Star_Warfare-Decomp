// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StopContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StopContinuousShot(Spider *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar2 = coprocessor_movefromRt(0,7,5,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(short *)(in_r2 + in_r3) = (short)uVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
