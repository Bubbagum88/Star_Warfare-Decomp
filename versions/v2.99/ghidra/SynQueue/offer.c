// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SynQueue__offer (SynQueue_o* __this, Il2CppObject* e, const MethodInfo* method);
// RVA 0x180c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::offer(SynQueue *__this,void *e,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  
  pvVar4 = __this->elements;
  iVar2 = __this->tail;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
  if (extraout_r1 == __this->head) {
    return false;
  }
  piVar5 = __this->elements;
  uVar3 = __this->tail;
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((e != (void *)0x0) && (iVar2 = func_0x00bcd4d4(e,*(undefined4 *)(*piVar5 + 0x18)), iVar2 == 0)
     ) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
  }
  if ((uint)piVar5[3] <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar5[uVar3 + 4] = (int)e;
  pvVar4 = __this->elements;
  iVar2 = __this->tail;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
  __this->tail = extraout_r1_00;
  return true;
}
