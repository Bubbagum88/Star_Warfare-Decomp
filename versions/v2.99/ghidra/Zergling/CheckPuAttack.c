// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33c90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckPuAttack(Zergling *__this,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_1a8 [408];
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr15);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)((int)method + 8) = unaff_r4;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,1,in_cr0,in_cr1,in_cr15);
  coprocessor_store(0,in_cr13,auStack_1a8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
