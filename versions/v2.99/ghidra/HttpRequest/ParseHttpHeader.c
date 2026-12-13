// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Net_WebHeaderCollection_o* HttpRequest__ParseHttpHeader (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x16dc44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_WebHeaderCollection *
HttpRequest::ParseHttpHeader(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
                    /* WARNING: Read-only address (ram,0x00cbe610) is written */
  UNK_00cbe610 = 0x10;
  *(short *)(&UNK_00cbe610 + (int)stream * 8) = (short)((int)stream << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
