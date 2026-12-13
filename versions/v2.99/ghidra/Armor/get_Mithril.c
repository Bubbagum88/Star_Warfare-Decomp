// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Armor__get_Mithril (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea830

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Mithril(Armor *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,1,7,in_cr0,in_cr0,in_cr3);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)((int)method + unaff_r6 * 2) = unaff_r6 * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
