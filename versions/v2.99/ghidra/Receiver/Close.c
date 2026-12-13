// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Receiver__Close (Receiver_o* __this, const MethodInfo* method);
// RVA 0x32de6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Close(Receiver *__this,void *method)

{
  System_IO_BinaryReader *pSVar1;
  
  if (cRam00e72a9b == '\0') {
    func_0x00b9583c(0x21ab);
    cRam00e72a9b = '\x01';
  }
  pSVar1 = __this->br;
  if (pSVar1 == (System_IO_BinaryReader *)0x0) {
    return;
  }
  (**(code **)((int)pSVar1->klass + 0xe4))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0xe8));
  __this->br = (System_IO_BinaryReader *)0x0;
  return;
}
