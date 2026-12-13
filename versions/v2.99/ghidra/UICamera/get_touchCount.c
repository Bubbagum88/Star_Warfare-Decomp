// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__get_touchCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ac878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::get_touchCount(void *__this,void *method)

{
  byte bVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  bVar1 = *(byte *)method;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr0);
  *in_r3 = unaff_r5;
  in_r3[1] = (uint)bVar1;
  in_r3[2] = 0xa000003;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
