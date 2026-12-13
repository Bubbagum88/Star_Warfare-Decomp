// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__CloseReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseReceiver(Connection *__this,void *method)

{
  Receiver *pRVar1;
  System_IO_BinaryReader *pSVar2;
  
  pRVar1 = __this->receiver;
  if (pRVar1 == (Receiver *)0x0) {
    return;
  }
  if (cRam00e72a9b == '\0') {
    func_0x00b9583c(0x21ab,0);
    cRam00e72a9b = '\x01';
  }
  pSVar2 = pRVar1->br;
  if (pSVar2 == (System_IO_BinaryReader *)0x0) {
    return;
  }
  (**(code **)((int)pSVar2->klass + 0xe4))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0xe8));
  pRVar1->br = (System_IO_BinaryReader *)0x0;
  return;
}
