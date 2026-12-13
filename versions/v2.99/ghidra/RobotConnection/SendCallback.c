// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__SendCallback (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x39d460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendCallback(RobotConnection *__this,void *iar,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  System_Net_Sockets_Socket *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  ushort uVar5;
  undefined4 uStack_1c;
  
  if (cRam00e72bd7 == '\0') {
    func_0x00b9583c(0x22fd);
    cRam00e72bd7 = '\x01';
  }
  if (iar == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = *(int *)iar;
  if (*(ushort *)(iVar1 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e63fc8) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
        goto LAB_003ad510;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(iar,_DAT_00e63fc8,0);
LAB_003ad510:
  __this_00 = (System_Net_Sockets_Socket *)(*(code *)*puVar2)(iar,puVar2[1]);
  if (__this_00 != (System_Net_Sockets_Socket *)0x0) {
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)(_DAT_00e640f4 + 0xac) <= (uint)*(byte *)((int)pvVar4 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e640f4 + 0xac) * 4 + -4) ==
        _DAT_00e640f4)) goto LAB_003ad588;
    func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar4 + 0x18));
    uVar3 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar3,0);
    func_0x00bf260c(&uStack_1c);
  }
  func_0x00bbf674();
  __this_00 = (System_Net_Sockets_Socket *)0x0;
LAB_003ad588:
  System.Net.Sockets.Socket::EndSend(__this_00,iar,(void *)0x0);
  return;
}
