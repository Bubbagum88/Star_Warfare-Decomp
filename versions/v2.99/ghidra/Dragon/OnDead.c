// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnDead (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a234

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnDead(Dragon *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr14);
  coprocessor_function(3,3,3,in_cr0,in_cr0,in_cr0);
  *(int *)(in_r2 + 0x6c) = in_r2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x4c,0x36c514);
  (*pcVar1)();
}
