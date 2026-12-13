// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SynQueue__clearHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clearHead(SynQueue *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->elements;
  uVar2 = __this->head;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar3 + 0xc),method);
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar3 + uVar2 * 4 + 0x10) = 0;
  return;
}
