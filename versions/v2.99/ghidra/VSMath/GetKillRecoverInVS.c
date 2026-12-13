// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSMath__GetKillRecoverInVS (Il2CppObject* __this, float killRecover, const MethodInfo* method);
// RVA 0x2cd25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetKillRecoverInVS(void *__this,float killRecover,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
