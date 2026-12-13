// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Session__ToString (Session_o* __this, const MethodInfo* method);
// RVA 0x1a29a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Session::ToString(Session *__this,void *method)

{
  System_Net_Sockets_Socket **ppSVar1;
  undefined4 uVar2;
  System_Net_EndPoint *pSVar3;
  void *arg1;
  System_String *pSVar4;
  int iVar5;
  undefined4 uStackY_38;
  undefined4 *puStackY_34;
  Session *pSStackY_30;
  Session *pSStackY_2c;
  int iStackY_28;
  undefined4 uStackY_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ddb4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x430);
    cRam0141ddb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea30 = uVar2;
  }
  ppSVar1 = &__this->_cliSock;
  if (*ppSVar1 != (System_Net_Sockets_Socket *)0x0) {
    __this = (Session *)__this->_id;
    pSVar3 = System.Net.Sockets.Socket::get_RemoteEndPoint(*ppSVar1,(void *)0x0);
    if (pSVar3 != (System_Net_EndPoint *)0x0) {
      func_0x00e97d5c(&uStack_1c,3);
      arg1 = (void *)(*(code *)*uStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = System.String::Format
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea30,__this,arg1,(void *)0x0);
      return pSVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  uStackY_24 = 0x1a6a55;
  pSStackY_2c = __this;
  iStackY_28 = (int)register0x00000054 + -8;
  if (*(System_Net_Sockets_Socket **)(iVar5 + 0xc) != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(*(System_Net_Sockets_Socket **)(iVar5 + 0xc),2,(void *)0x0);
    pSStackY_30 = pSStackY_2c;
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar5 != 0) {
      pSStackY_2c = (Session *)0x141ddb4;
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7,0);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      func_0x00e97d9c(&uStackY_38,0,uVar2,iVar5);
      pSVar4 = (System_String *)(*(code *)*puStackY_34)(uStackY_38);
      return pSVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(System_String **)(iVar5 + 8);
}
