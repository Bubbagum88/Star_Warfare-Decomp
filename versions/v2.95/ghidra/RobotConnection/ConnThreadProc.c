// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__ConnThreadProc (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x1a0cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::ConnThreadProc(RobotConnection *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  System_IO_BinaryReader *input;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  undefined1 auStack_b0 [8];
  System_Net_Sockets_Socket *pSStack_a8;
  System_IO_BinaryReader *pSStack_a4;
  RobotConnection *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141dd6c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aba4;
  puStack_70 = &UNK_001a4ebf;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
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
    cRam0141dd6c = '\x01';
  }
  __this_00 = pRStack_98->ClientSocket;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStack_90 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,(System_Net_EndPoint *)pRStack_98->ServerInfo,(void *)0x0);
  pSStack_a8 = pRStack_98->ClientSocket;
  uStack_90 = 3;
  pSStack_a4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_90 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStack_a4,pSStack_a8,(void *)0x0);
  puVar1 = PTR_DAT_0127d680;
  pRStack_98->ns = (System_Net_Sockets_NetworkStream *)pSStack_a4;
  uStack_90 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)puVar1);
  input = pSStack_a4;
  uStack_90 = 6;
  pSStack_a4 = __this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)input,(void *)0x0);
  pRStack_98->br = pSStack_a4;
  pSStack_a4 = (System_IO_BinaryReader *)pRStack_98->ns;
  uStack_90 = 7;
  pSStack_a8 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStack_90 = 8;
  System.IO.BinaryWriter::_ctor
            ((System_IO_BinaryWriter *)pSStack_a8,(System_IO_Stream *)pSStack_a4,(void *)0x0);
  pRStack_98->bw = (System_IO_BinaryWriter *)pSStack_a8;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
