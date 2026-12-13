// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb0ffc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::jsonDecode(void *__this,System_String *json,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0x10) = unaff_r6;
                    /* WARNING: Read-only address (ram,0x0031d102) is written */
  _UNK_0031d100 = (undefined2)*(undefined4 *)(unaff_r6 + 4);
                    /* WARNING: Read-only address (ram,0x0031d100) is written */
  _UNK_0031d102 = _UNK_0031d100;
  *(undefined2 *)(*(int *)(unaff_r6 + 8) + 2) = _UNK_0031d100;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
