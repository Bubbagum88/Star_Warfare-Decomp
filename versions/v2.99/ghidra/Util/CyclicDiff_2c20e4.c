// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x2c20e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,bool skipWrap,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)(high + 2) = 0xa10;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
