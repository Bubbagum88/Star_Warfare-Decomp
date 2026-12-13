// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getSize(SynQueue *__this,void *method)

{
  void *pvVar1;
  
  pvVar1 = __this->elements;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  return *(int *)((int)pvVar1 + 0xc);
}
