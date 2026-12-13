// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__Connected (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x39cf4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::Connected(RobotConnection *__this,void *iar,void *method)

{
  *(char *)&__this->klass = (char)iar;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
