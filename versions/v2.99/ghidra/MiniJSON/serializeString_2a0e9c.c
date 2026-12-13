// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a0e9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeString
               (void *__this,System_String *aString,System_Text_StringBuilder *builder,void *method)

{
  char in_NG;
  char in_OV;
  
  while (in_NG != in_OV) {
    in_OV = SBORROW4((int)__this,(int)__this);
    __this = (void *)0x0;
    in_NG = '\0';
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
