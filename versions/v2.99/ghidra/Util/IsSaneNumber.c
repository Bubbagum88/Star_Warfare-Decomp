// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x2c1e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::IsSaneNumber(void *__this,float f,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined1 uStack00000058;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_10);
  coprocessor_store(0,in_cr13,&uStack00000058);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
