// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Session__Equals (Session_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1cf908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Session::Equals(Session *__this,void *obj,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *value;
  int iVar3;
  System_Net_Sockets_Socket *pSVar4;
  void *pvVar5;
  undefined4 uStack_1c;
  
  if (cRam00e7247a == '\0') {
    func_0x00b9583c(0x24b3);
    cRam00e7247a = '\x01';
  }
  pvVar5 = (void *)0x0;
  if (obj != (void *)0x0) {
    iVar1 = *(int *)obj;
    if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)(_DAT_00e65a78 + 0xac)) ||
       (pvVar5 = obj,
       *(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e65a78 + 0xac) * 4 + -4) !=
       _DAT_00e65a78)) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_1c);
      pvVar5 = (void *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_1c);
    }
  }
  pSVar4 = __this->_cliSock;
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  value = System.Net.Sockets.Socket::get_Handle(pSVar4,(void *)0x0);
  iVar1 = System.IntPtr::op_Explicit((void *)0x0,value,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = *(System_Net_Sockets_Socket **)((int)pvVar5 + 0xc);
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Net.Sockets.Socket::get_Handle(pSVar4,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar5,(void *)0x0);
  return iVar1 == iVar3;
}
