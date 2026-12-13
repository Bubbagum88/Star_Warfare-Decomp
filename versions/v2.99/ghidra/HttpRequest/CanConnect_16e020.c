// HttpRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, int32_t port, const MethodInfo* method);
// RVA 0x16e020

/* WARNING: Removing unreachable block (ram,0x0017e1d0) */
/* WARNING: Removing unreachable block (ram,0x0017e1d4) */
/* WARNING: Removing unreachable block (ram,0x0017e1d8) */
/* WARNING: Removing unreachable block (ram,0x0017e1e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,int port,void *method)

{
  bool bVar1;
  System_Net_Sockets_TcpClient *__this_00;
  undefined4 *puVar2;
  ushort uVar3;
  void *pvVar4;
  
  if (cRam00e63085 == '\0') {
    func_0x00b9583c(0x14e9);
    cRam00e63085 = '\x01';
  }
  __this_00 = (System_Net_Sockets_TcpClient *)func_0x00bcd2dc(_DAT_00e654e8);
  System.Net.Sockets.TcpClient::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(__this_00,2000,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.TcpClient::set_SendTimeout(__this_00,2000,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.TcpClient::Connect(__this_00,host,port,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Net.Sockets.TcpClient::get_Connected(__this_00,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_TcpClient *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.TcpClient::Close(__this_00,(void *)0x0);
  if (__this_00 != (System_Net_Sockets_TcpClient *)0x0) {
    pvVar4 = __this_00->klass;
    if (*(ushort *)((int)pvVar4 + 0xaa) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar4 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e6365c) {
          puVar2 = (undefined4 *)
                   ((int)pvVar4 +
                   *(int *)(*(int *)((int)pvVar4 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xb4);
          goto LAB_0017e1ac;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)((int)pvVar4 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(__this_00,_DAT_00e6365c,0);
LAB_0017e1ac:
    (*(code *)*puVar2)(__this_00,puVar2[1]);
  }
  return bVar1;
}
