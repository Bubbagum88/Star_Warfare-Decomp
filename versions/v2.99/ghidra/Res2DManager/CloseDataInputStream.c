// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__CloseDataInputStream (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x3971a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CloseDataInputStream(Res2DManager *__this,void *method)

{
  System_IO_BinaryReader *pSVar1;
  System_IO_Stream *pSVar2;
  
  if (cRam00e72bb8 == '\0') {
    func_0x00b9583c(0x2294);
    cRam00e72bb8 = '\x01';
  }
  pSVar1 = __this->binReader;
  if (pSVar1 == (System_IO_BinaryReader *)0x0) {
    return;
  }
  (**(code **)((int)pSVar1->klass + 0xe4))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0xe8));
  pSVar2 = __this->stream;
  if (pSVar2 == (System_IO_Stream *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar2->klass + 0x114))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x118));
  __this->stream = (System_IO_Stream *)0x0;
  __this->binReader = (System_IO_BinaryReader *)0x0;
  return;
}
