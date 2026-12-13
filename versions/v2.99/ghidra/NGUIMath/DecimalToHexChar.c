// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x2e2254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort NGUIMath::DecimalToHexChar(void *__this,int num,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_moveto(10,1,0,num,in_cr9,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr5);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
