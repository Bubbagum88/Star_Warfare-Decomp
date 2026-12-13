// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getDelta(SynQueue *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  iVar1 = __this->tail;
  iVar2 = __this->head;
  if (iVar1 < iVar2) {
    pvVar3 = __this->elements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (iVar1 - iVar2) + *(int *)((int)pvVar3 + 0xc);
  }
  else {
    iVar1 = iVar1 - iVar2;
  }
  return iVar1 + -1;
}
