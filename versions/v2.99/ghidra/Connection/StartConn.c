// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__StartConn (Connection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x25dca0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StartConn(Connection *__this,System_String *ip,int port,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method * 2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
