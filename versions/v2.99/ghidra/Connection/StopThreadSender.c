// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__StopThreadSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadSender(Connection *__this,void *method)

{
  int in_r2;
  
  *(Connection **)(in_r2 + 0x70) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
