// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Receiver___ctor (Receiver_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x32d4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::_ctor(Receiver *__this,NetworkManager *networkMgr,void *method)

{
  char cVar1;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  do {
    cVar1 = *(char *)(in_r3 + unaff_r6);
    *(int *)(puVar2 + -4) = unaff_r7;
    *(int *)(puVar2 + -8) = unaff_r6 << 2;
    cVar1 = *(char *)(unaff_r6 + cVar1);
    *(undefined4 *)(puVar2 + -0xc) = 0x33d3b2;
    *(undefined1 **)(puVar2 + -0x10) = puVar2 + -8;
    *(undefined4 *)(puVar2 + -0x14) = in_r12;
    *(int *)(puVar2 + -0x18) = unaff_r6 << 2;
    *(uint *)((int)&networkMgr->klass + ((uint)networkMgr & 0xe1a00005)) =
         (uint)networkMgr & 0xe1a00005;
    *(int *)(puVar2 + 0x68) = unaff_r6 << 2;
    unaff_r7 = (int)cVar1 << 2;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    in_r3 = 0;
    puVar2 = puVar2 + -0x18;
  } while( true );
}



// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x32d570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Init(Receiver *__this,System_IO_BinaryReader *br,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xa00009d;
  *(undefined2 *)(unaff_r6 + 0x2c) = 0x9d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Receiver__Run (Receiver_o* __this, const MethodInfo* method);
// RVA 0x32d64c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Run(Receiver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Receiver__updatePacket (Receiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x32dbf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::updatePacket(Receiver *__this,byte length,void *method)

{
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  coprocessor_moveto(1,1,0,in_r3,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Receiver__StopThread (Receiver_o* __this, const MethodInfo* method);
// RVA 0x32de50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::StopThread(Receiver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Receiver__Close (Receiver_o* __this, const MethodInfo* method);
// RVA 0x32de6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Close(Receiver *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



