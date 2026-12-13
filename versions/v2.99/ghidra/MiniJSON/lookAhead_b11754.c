// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0xb11754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::lookAhead(void *__this,void *json,int index,void *method)

{
  undefined4 *unaff_r6;
  
  *(char *)((int)unaff_r6 + 0x1e) = (char)((uint)unaff_r6 >> 0x15);
  *unaff_r6 = method;
  unaff_r6[1] = (uint)unaff_r6 >> 0x15;
  unaff_r6[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
