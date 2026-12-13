// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x29e590

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::jsonDecode(void *__this,System_String *json,void *method)

{
  undefined4 unaff_r5;
  int unaff_r7;
  int in_r12;
  
  *(int *)(in_r12 + -4) = unaff_r7;
  *(undefined4 *)(in_r12 + -8) = unaff_r5;
  *(undefined4 *)(in_r12 + -0xc) = 0xe1a04002;
  *(void **)(in_r12 + -0x10) = method;
  *(System_String **)(in_r12 + -0x14) = json;
  *(int *)(in_r12 + -0x18) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
