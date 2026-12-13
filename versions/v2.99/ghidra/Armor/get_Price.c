// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Armor__get_Price (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea828

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Price(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_function(0,1,7,in_cr0,in_cr0,in_cr3);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)((int)method + (int)__this * 2) = (int)__this * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
