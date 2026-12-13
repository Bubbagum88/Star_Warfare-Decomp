// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__Close (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Close(Sender *__this,void *method)

{
  System_IO_BinaryWriter *pSVar1;
  
  if (cRam00e72460 == '\0') {
    func_0x00b9583c(0x2465);
    cRam00e72460 = '\x01';
  }
  pSVar1 = __this->bw;
  if (pSVar1 == (System_IO_BinaryWriter *)0x0) {
    return;
  }
  (**(code **)((int)pSVar1->klass + 0xdc))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0xe0));
  __this->bw = (System_IO_BinaryWriter *)0x0;
  return;
}
