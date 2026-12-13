// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Session__set_MStream (Session_o* __this, System_IO_MemoryStream_o* value, const MethodInfo* method);
// RVA 0x1cf800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_MStream(Session *__this,System_IO_MemoryStream *value,void *method)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 + 4) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
