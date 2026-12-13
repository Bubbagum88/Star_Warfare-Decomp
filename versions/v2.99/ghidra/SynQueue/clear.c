// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SynQueue__clear (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180eb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clear(SynQueue *__this,void *method)

{
  SynQueue *pSVar1;
  int iVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar4;
  void *pvVar5;
  
  uVar4 = 0;
  pSVar1 = __this;
  while( true ) {
    pvVar5 = __this->elements;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(pSVar1,method);
      method = extraout_r1;
    }
    iVar2 = *(int *)((int)pvVar5 + 0xc);
    if (iVar2 <= (int)uVar4) break;
    pvVar5 = __this->elements;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(iVar2,method);
      method = extraout_r1_00;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      method = extraout_r1_01;
    }
    pSVar1 = (SynQueue *)((int)pvVar5 + uVar4 * 4);
    uVar4 = uVar4 + 1;
    pSVar1->elements = (void *)0x0;
  }
  __this->tail = 1;
  __this->head = 0;
  return;
}
