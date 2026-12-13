// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__getLastIndexOfNumber (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0xb120f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastIndexOfNumber(void *__this,void *json,int index,void *method)

{
  char cVar1;
  int unaff_r4;
  int unaff_r6;
  
  *(int *)(unaff_r6 + 4) = unaff_r4;
  cVar1 = (char)__this + '8';
  *(char *)(unaff_r4 + 10) = cVar1;
  *(char *)(unaff_r6 + 9) = cVar1;
  uRame59f0299 = (char)unaff_r4;
  *(char *)(unaff_r4 + 9) = cVar1;
  *(char *)(index + 9) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
