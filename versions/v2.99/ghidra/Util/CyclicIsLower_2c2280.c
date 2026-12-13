// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, float period, const MethodInfo* method);
// RVA 0x2c2280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,float compared,float comparedTo,float reference,float period,
                        void *method)

{
  undefined1 *in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  *in_r2 = 0x1e;
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  software_bkpt(0xb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
