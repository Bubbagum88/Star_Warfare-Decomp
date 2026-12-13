// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__ClampIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x2e1fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ClampIndex(void *__this,int val,int max,void *method)

{
  undefined1 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  *unaff_r5 = (char)max;
  *(undefined1 **)val = unaff_r5;
  coprocessor_store(0,in_cr13,unaff_r5 + 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
