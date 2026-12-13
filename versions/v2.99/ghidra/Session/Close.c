// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Session__Close (Session_o* __this, const MethodInfo* method);
// RVA 0x1cfb4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::Close(Session *__this,void *method)

{
  ushort uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  System_Net_Sockets_Socket *pSVar5;
  
  pSVar5 = __this->_cliSock;
  if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::Shutdown(pSVar5,2,(void *)0x0);
  pSVar5 = __this->_cliSock;
  if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e73759 == '\0') {
    func_0x00b9583c(0x2626,0);
    cRam00e73759 = '\x01';
  }
  uVar4 = 0;
  pSVar5->linger_timeout = 0;
  pvVar2 = pSVar5->klass;
  uVar1 = *(ushort *)((int)pvVar2 + 0xaa);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)((int)pvVar2 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e6365c) {
        puVar3 = (undefined4 *)
                 ((int)pvVar2 +
                 *(int *)(*(int *)((int)pvVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xb4);
        goto LAB_00617774;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(pSVar5,_DAT_00e6365c,0,uVar1,unaff_r4,unaff_r5);
LAB_00617774:
                    /* WARNING: Could not recover jumptable at 0x00617784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(pSVar5,puVar3[1]);
  return;
}
