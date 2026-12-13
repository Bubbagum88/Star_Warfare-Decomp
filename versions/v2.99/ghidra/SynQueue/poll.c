// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* SynQueue__poll (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::poll(SynQueue *__this,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  
  pvVar4 = __this->elements;
  iVar2 = __this->head;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
  pvVar4 = (void *)0x0;
  if (extraout_r1 != __this->tail) {
    pvVar3 = __this->elements;
    iVar2 = __this->head;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
      func_0x00bbf674();
    }
    uVar5 = *(uint *)((int)pvVar3 + 0xc);
    func_0x00112ae4(iVar2 + 1,uVar5);
    if (uVar5 <= extraout_r1_00) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar3 + extraout_r1_00 * 4 + 0x10) != 0) {
      pvVar4 = __this->elements;
      iVar2 = __this->head;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
        func_0x00112ae4(iVar2 + 1,uRam0000000c);
        pvVar4 = __this->elements;
        __this->head = extraout_r1_02;
        uVar5 = extraout_r1_02;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          pvVar4 = (void *)0x0;
        }
      }
      else {
        func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
        __this->head = extraout_r1_01;
        uVar5 = extraout_r1_01;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      pvVar4 = *(void **)((int)pvVar4 + uVar5 * 4 + 0x10);
    }
  }
  return pvVar4;
}
