// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__ConnThreadProc (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x39cd94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::ConnThreadProc(RobotConnection *__this,void *method)

{
  uint uVar1;
  System_Net_Sockets_NetworkStream *pSVar2;
  System_IO_BinaryReader *__this_00;
  System_IO_BinaryWriter *__this_01;
  System_Net_Sockets_Socket *pSVar3;
  System_Net_IPEndPoint *remoteEP;
  
  uVar1 = (uint)bRam00e72bd4;
  if (uVar1 == 0) {
    func_0x00b9583c(0x22fb);
    uVar1 = 0xac5e00;
    method = (void *)0x1;
    bRam00e72bd4 = 1;
  }
  pSVar3 = __this->ClientSocket;
  remoteEP = __this->ServerInfo;
  if (pSVar3 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Net.Sockets.Socket::Connect(pSVar3,(System_Net_EndPoint *)remoteEP,(void *)0x0);
  pSVar3 = __this->ClientSocket;
  pSVar2 = (System_Net_Sockets_NetworkStream *)func_0x00bcd2dc(_DAT_00e64158);
  System.Net.Sockets.NetworkStream::_ctor(pSVar2,pSVar3,(void *)0x0);
  __this->ns = pSVar2;
  __this_00 = (System_IO_BinaryReader *)func_0x00bcd2dc(_DAT_00e63ab4);
  System.IO.BinaryReader::_ctor(__this_00,(System_IO_Stream *)pSVar2,(void *)0x0);
  __this->br = __this_00;
  pSVar2 = __this->ns;
  __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)pSVar2,(void *)0x0);
  __this->bw = __this_01;
  return;
}
