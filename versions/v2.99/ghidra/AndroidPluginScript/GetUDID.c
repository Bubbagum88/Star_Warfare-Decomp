// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AndroidPluginScript__GetUDID (Il2CppObject* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x3e572c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetUDID(void *__this,System_String *str,void *method)

{
  undefined4 unaff_lr;
  
  *(undefined4 *)(*(int *)&str->start_char + 0x60) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
