// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__CloseSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSender(Connection *__this,void *method)

{
  System_IO_BinaryWriter *pSVar1;
  Sender *pSVar2;
  
  pSVar2 = __this->sender;
  if (pSVar2 == (Sender *)0x0) {
    return;
  }
  if (cRam00e72460 == '\0') {
    func_0x00b9583c(0x2465,0);
    cRam00e72460 = '\x01';
  }
  pSVar1 = pSVar2->bw;
  if (pSVar1 == (System_IO_BinaryWriter *)0x0) {
    return;
  }
  (**(code **)((int)pSVar1->klass + 0xdc))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0xe0));
  pSVar2->bw = (System_IO_BinaryWriter *)0x0;
  return;
}
