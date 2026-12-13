// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__ConnThreadProc (Connection_o* __this, const MethodInfo* method);
// RVA 0x25da74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::ConnThreadProc(Connection *__this,void *method)

{
  undefined *puVar1;
  System_Net_Sockets_NetworkStream *pSVar2;
  System_IO_BinaryReader *__this_00;
  System_IO_BinaryWriter *__this_01;
  System_Net_Sockets_Socket *pSVar3;
  Receiver *__this_02;
  Sender *__this_03;
  System_Net_IPEndPoint *remoteEP;
  
  puVar1 = (undefined *)(uint)bRam00e72708;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x95b);
    puVar1 = &UNK_00c04c54;
    method = (void *)0x1;
    bRam00e72708 = 1;
  }
  pSVar3 = __this->ClientSocket;
  remoteEP = __this->ServerInfo;
  if (pSVar3 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Net.Sockets.Socket::Connect(pSVar3,(System_Net_EndPoint *)remoteEP,(void *)0x0);
  pSVar3 = __this->ClientSocket;
  pSVar2 = (System_Net_Sockets_NetworkStream *)func_0x00bcd2dc(_DAT_00e64158);
  System.Net.Sockets.NetworkStream::_ctor(pSVar2,pSVar3,(void *)0x0);
  __this->ns = pSVar2;
  __this_02 = __this->receiver;
  __this_00 = (System_IO_BinaryReader *)func_0x00bcd2dc(_DAT_00e63ab4);
  System.IO.BinaryReader::_ctor(__this_00,(System_IO_Stream *)pSVar2,(void *)0x0);
  if (__this_02 == (Receiver *)0x0) {
    func_0x00bbf674();
  }
  Receiver::Init(__this_02,__this_00,(void *)0x0);
  pSVar2 = __this->ns;
  __this_03 = __this->sender;
  __this_01 = (System_IO_BinaryWriter *)func_0x00bcd2dc(_DAT_00e63930);
  System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)pSVar2,(void *)0x0);
  if (__this_03 == (Sender *)0x0) {
    func_0x00bbf674();
  }
  Sender::Init(__this_03,__this_01,(void *)0x0);
  __this->running = true;
  return;
}
