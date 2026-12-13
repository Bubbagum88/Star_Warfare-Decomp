// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Armor__get_Name (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea838

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Armor::get_Name(Armor *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(Armor **)((int)method + (int)__this) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
