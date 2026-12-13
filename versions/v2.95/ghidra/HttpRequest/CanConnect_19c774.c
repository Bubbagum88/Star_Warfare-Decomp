// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, int32_t port, const MethodInfo* method);
// RVA 0x19c774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,int port,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  uint uStack_b4;
  System_String *pSStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  System_Net_Sockets_TcpClient *pSStack_a0;
  byte bStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141dd08;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a8c0;
  puStack_70 = &UNK_001a09af;
  pSStack_b0 = host;
  uStack_ac = port;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    cVar4 = -1;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd08 = '\x01';
  }
  bStack_9c = 0;
  uStack_90 = 1;
  pSStack_a0 = (System_Net_Sockets_TcpClient *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
  bStack_9c = 0;
  uStack_90 = 2;
  System.Net.Sockets.TcpClient::_ctor(pSStack_a0,(void *)0x0);
  if (pSStack_a0 == (System_Net_Sockets_TcpClient *)0x0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 4;
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 5;
  System.Net.Sockets.TcpClient::set_SendTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 6;
  System.Net.Sockets.TcpClient::Connect(pSStack_a0,pSStack_b0,uStack_ac,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 7;
  uStack_98 = System.Net.Sockets.TcpClient::get_Connected(pSStack_a0,(void *)0x0);
  uStack_ac = (uint)(byte)uStack_98;
  uStack_90 = 8;
  pSStack_b0 = (System_String *)0x0;
  System.Net.Sockets.TcpClient::Close(pSStack_a0,(void *)0x0);
  iVar3 = 0x43;
  if (pSStack_a0 != (System_Net_Sockets_TcpClient *)0x0) {
    iStack_b8 = 0x43;
    uStack_b4 = uStack_ac & 1;
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xb;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_a0);
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xc;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar3 = iStack_b8;
  }
  bVar1 = (byte)uStack_ac;
  if ((iVar3 == 0x43) || (pSStack_b0 == (System_String *)0x0)) {
    __Unwind_SjLj_Unregister(auStack_94);
    return (bool)(bVar1 & 1);
  }
  uStack_90 = 0xd;
  bStack_9c = bVar1 & 1;
  func_0x00199dc4();
  uStack_ac = uStack_8c;
  uStack_90 = 0xe;
  ___cxa_end_catch();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume(uStack_ac);
  return (bool)(cVar4 << 7);
}
