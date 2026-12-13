// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Session__ToString (Session_o* __this, const MethodInfo* method);
// RVA 0x1cfa5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Session::ToString(Session *__this,void *method)

{
  undefined *puVar1;
  System_Net_EndPoint *pSVar2;
  void *arg1;
  System_String *pSVar3;
  SessionId *arg0;
  System_Net_Sockets_Socket *__this_00;
  
  puVar1 = (undefined *)(uint)bRam00e7247b;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x24b4);
    puVar1 = &UNK_00c929db;
    method = (void *)0x1;
    bRam00e7247b = 1;
  }
  arg0 = __this->_id;
  __this_00 = __this->_cliSock;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pSVar2 = System.Net.Sockets.Socket::get_RemoteEndPoint(__this_00,(void *)0x0);
  if (pSVar2 == (System_Net_EndPoint *)0x0) {
    func_0x00bbf674();
  }
  arg1 = (void *)(**(code **)((int)pSVar2->klass + 0xcc))
                           (pSVar2,*(undefined4 *)((int)pSVar2->klass + 0xd0));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Format((void *)0x0,_DAT_00e71b00,arg0,arg1,(void *)0x0);
  return pSVar3;
}
