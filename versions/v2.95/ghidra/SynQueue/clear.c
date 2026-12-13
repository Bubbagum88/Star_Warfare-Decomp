// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SynQueue__clear (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19fc08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clear(SynQueue *__this,void *method)

{
  int iVar1;
  uint uVar2;
  void *extraout_r1;
  void *pvVar3;
  uint uVar4;
  
  pvVar3 = __this->elements;
  if (pvVar3 != (void *)0x0) {
    uVar4 = 0;
    do {
      uVar2 = *(uint *)((int)pvVar3 + 0xc);
      if ((int)uVar2 <= (int)uVar4) goto LAB_001a3c40;
      if (uVar2 <= uVar4) {
        func_0x00e89b48(uVar2,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((int)pvVar3 + iVar1 + 0x10) = 0;
      pvVar3 = __this->elements;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  __this->tail = 1;
  __this->head = 0;
  return;
}
