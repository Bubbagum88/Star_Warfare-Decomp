// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__AddCashAndExp (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2763d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::AddCashAndExp(MainMantis *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar2 = coprocessor_movefromRt(2,7,2,in_cr1,in_cr0);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(short *)(unaff_r5 * 2) = (short)uVar2;
  }
  *(undefined2 *)(unaff_r5 * 2) = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
