// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageStream__Remove (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x29ca54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Remove(MessageStream *__this,int count,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)count = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
