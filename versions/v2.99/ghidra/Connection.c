// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Connection___ctor (Connection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x25d9bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::_ctor(Connection *__this,NetworkManager *networkMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Connection__ConnThreadProc (Connection_o* __this, const MethodInfo* method);
// RVA 0x25da74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::ConnThreadProc(Connection *__this,void *method)

{
  undefined1 *in_r2;
  
  *in_r2 = 0x14;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Connection__SetRunning (Connection_o* __this, bool run, const MethodInfo* method);
// RVA 0x25dc6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::SetRunning(Connection *__this,bool run,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Connection__IsConnected (Connection_o* __this, const MethodInfo* method);
// RVA 0x25dc74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Connection::IsConnected(Connection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void Connection__StopThreadReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StopThreadReceiver(Connection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void Connection__CloseReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseReceiver(Connection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Connection__CloseSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSender(Connection *__this,void *method)

{
  int unaff_r4;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  
  if (unaff_r4 == 0 || unaff_r4 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,unaff_lr + 0x2ec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Connection__Close (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::Close(Connection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Connection__IsRunning (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Connection::IsRunning(Connection *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



