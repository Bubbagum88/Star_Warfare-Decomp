// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__StartConn (RobotConnection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x39e034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::StartConn(RobotConnection *__this,System_String *ip,int port,void *method)

{
  undefined2 unaff_r4;
  
  *(undefined2 *)(port + 0x14) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
