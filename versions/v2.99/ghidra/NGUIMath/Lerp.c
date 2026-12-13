// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__Lerp (Il2CppObject* __this, float from, float to, float factor, const MethodInfo* method);
// RVA 0x2e1f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Lerp(void *__this,float from,float to,float factor,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr14;
  undefined8 uVar1;
  undefined8 in_d23;
  undefined8 in_d30;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr2,in_cr4,in_cr4);
  uVar1 = VectorAdd(in_d30,in_d23,2,1);
  SatQ(uVar1,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
