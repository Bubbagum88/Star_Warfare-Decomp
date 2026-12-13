// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Util__Mod (Il2CppObject* __this, float x, float period, const MethodInfo* method);
// RVA 0x2c1fb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,float period,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)(in_r3 + 2) = 1;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
