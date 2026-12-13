// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Session__Close (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::Close(Session *__this,void *method)

{
  System_Net_Sockets_Socket *pSVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->_cliSock != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(__this->_cliSock,2,(void *)0x0);
    pSVar1 = __this->_cliSock;
    if (pSVar1 != (System_Net_Sockets_Socket *)0x0) {
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7,0);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      pSVar1->linger_timeout = 0;
      func_0x00e97d9c(&uStack_18,0,uVar2,pSVar1);
      (*(code *)*puStack_14)(uStack_18);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
