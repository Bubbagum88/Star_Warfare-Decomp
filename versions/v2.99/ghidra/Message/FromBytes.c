// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Message_o* Message__FromBytes (Il2CppObject* __this, System_Byte_array* Buffer, const MethodInfo* method);
// RVA 0x29b084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Message * Message::FromBytes(void *__this,void *Buffer,void *method)

{
  int unaff_r6;
  
  *(void **)(unaff_r6 + (int)__this) = Buffer;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
