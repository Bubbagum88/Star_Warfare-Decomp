// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SynQueue__isEmpty (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::isEmpty(SynQueue *__this,void *method)

{
  int extraout_r1;
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->elements;
  iVar1 = __this->head;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar1 + 1,*(undefined4 *)((int)pvVar2 + 0xc));
  return extraout_r1 == __this->tail;
}
