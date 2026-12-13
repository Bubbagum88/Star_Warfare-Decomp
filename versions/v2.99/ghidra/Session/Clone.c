// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* Session__Clone (Session_o* __this, const MethodInfo* method);
// RVA 0x1cf840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::Clone(Session *__this,void *method)

{
  Session *__this_00;
  void *method_00;
  System_Net_Sockets_Socket *cliSock;
  int iVar1;
  
  if (cRam00e72479 == '\0') {
    func_0x00b9583c(0x24b2);
    method = (void *)0x1;
    cRam00e72479 = '\x01';
  }
  cliSock = __this->_cliSock;
  iVar1 = __this->_datagramLength;
  __this_00 = (Session *)func_0x00bcd2dc(_DAT_00e65a78,method);
  _ctor(__this_00,cliSock,iVar1,method_00);
  iVar1 = __this->_exitType;
  if (__this_00 == (Session *)0x0) {
    func_0x00bbf674();
  }
  __this_00->_exitType = iVar1;
  return __this_00;
}
