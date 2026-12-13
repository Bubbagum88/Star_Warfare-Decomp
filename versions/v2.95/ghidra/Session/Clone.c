// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* Session__Clone (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::Clone(Session *__this,void *method)

{
  undefined4 uVar1;
  Session *__this_00;
  void *pvVar2;
  void *method_00;
  int iVar3;
  System_Net_Sockets_Socket *pSVar4;
  
  if (cRam0141ddac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e86c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar1;
    method = (void *)0x1;
    cRam0141ddac = '\x01';
  }
  pSVar4 = __this->_cliSock;
  iVar3 = __this->_datagramLength;
  __this_00 = (Session *)func_0x00e919f4(uVar1,method);
  _ctor(__this_00,pSVar4,iVar3,method_00);
  if (__this_00 != (Session *)0x0) {
    __this_00->_exitType = __this->_exitType;
    return __this_00;
  }
  iVar3 = func_0x00e899f0();
  pSVar4 = *(System_Net_Sockets_Socket **)(iVar3 + 0xc);
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  pvVar2 = System.Net.Sockets.Socket::get_Handle(pSVar4,(void *)0x0);
  return pvVar2;
}
