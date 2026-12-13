// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__set_currentLanguage (Localization_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1fd684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::set_currentLanguage(Localization *__this,System_String *value,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *in_r3 = __this;
  in_r3[1] = value;
  in_r3[2] = in_r3;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = 0xed941a02;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
