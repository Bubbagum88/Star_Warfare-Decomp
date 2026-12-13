// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__ConnThreadProc (Connection_o* __this, const MethodInfo* method);
// RVA 0x19a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::ConnThreadProc(Connection *__this,void *method)

{
  char cVar1;
  System_IO_BinaryWriter *pSVar2;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  System_IO_BinaryWriter *__this_02;
  undefined8 uVar4;
  undefined1 auStack_b0 [8];
  System_Net_Sockets_Socket *pSStack_a8;
  System_IO_BinaryWriter *pSStack_a4;
  Connection *pCStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dce8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a6f4;
  puStack_70 = &UNK_0019e6e9;
  pCStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141dce8 = '\x01';
  }
  __this_00 = pCStack_98->ClientSocket;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,(System_Net_EndPoint *)pCStack_98->ServerInfo,(void *)0x0);
  pSStack_a8 = pCStack_98->ClientSocket;
  uStack_90 = 3;
  pSStack_a4 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStack_a4,pSStack_a8,(void *)0x0);
  pCStack_98->ns = (System_Net_Sockets_NetworkStream *)pSStack_a4;
  pSStack_a8 = (System_Net_Sockets_Socket *)pCStack_98->receiver;
  uStack_90 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
  pSVar2 = pSStack_a4;
  uStack_90 = 6;
  pSStack_a4 = (System_IO_BinaryWriter *)__this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)pSVar2,(void *)0x0);
  uVar4 = CONCAT44(pSStack_a4,pSStack_a8);
  if (pSStack_a8 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 7;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 8;
  Receiver::Init((Receiver *)uVar4,(System_IO_BinaryReader *)((ulonglong)uVar4 >> 0x20),(void *)0x8)
  ;
  pSStack_a8 = (System_Net_Sockets_Socket *)pCStack_98->sender;
  pSStack_a4 = (System_IO_BinaryWriter *)pCStack_98->ns;
  uStack_90 = 9;
  __this_02 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  pSVar2 = pSStack_a4;
  uStack_90 = 10;
  pSStack_a4 = __this_02;
  System.IO.BinaryWriter::_ctor(__this_02,(System_IO_Stream *)pSVar2,(void *)0x0);
  uVar4 = CONCAT44(pSStack_a4,pSStack_a8);
  if (pSStack_a8 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 0xb;
    uVar4 = func_0x00e899f0();
  }
  uStack_90 = 0xc;
  Sender::Init((Sender *)uVar4,(System_IO_BinaryWriter *)((ulonglong)uVar4 >> 0x20),(void *)0xc);
  pCStack_98->running = true;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
