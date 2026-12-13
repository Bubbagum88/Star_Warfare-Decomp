// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__CloseSocket (Connection_o* __this, const MethodInfo* method);
// RVA 0x25dfe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSocket(Connection *__this,void *method)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = *(int *)((int)method + 0x24);
  *(short *)(unaff_r7 + 0x16) = (short)iVar1;
  iVar1 = (int)method + ((uint)(iVar1 + (int)__this * 0x1000000) >> 0x18);
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
