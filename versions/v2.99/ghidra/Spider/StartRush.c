// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StartRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e428c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartRush(Spider *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  iVar1 = in_r2 - (int)__this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
  coprocessor_movefromRt(0,0,2,in_cr8,in_cr8);
  if (!SBORROW4(in_r2,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = (in_r2 - iVar1) * 8;
  if (iVar2 == 0 || iVar2 < 0 != SBORROW4(in_r2,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
