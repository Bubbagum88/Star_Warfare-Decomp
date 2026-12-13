// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintLogCount (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintLogCount(void *__this,void *args,void *method)

{
  int unaff_r6;
  undefined4 in_cr14;
  undefined1 uStack00000060;
  
  coprocessor_load(0xb,in_cr14,&uStack00000060);
  *(char *)(unaff_r6 + -0x34d75fd8) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
