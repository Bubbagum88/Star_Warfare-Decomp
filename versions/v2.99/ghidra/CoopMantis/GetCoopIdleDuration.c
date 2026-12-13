// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float CoopMantis__GetCoopIdleDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262b6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::GetCoopIdleDuration(CoopMantis *__this,void *method)

{
  undefined1 *puVar1;
  undefined1 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  puVar1 = (undefined1 *)coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
  *puVar1 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
