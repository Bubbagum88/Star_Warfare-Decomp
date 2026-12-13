// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SynQueue__offer (SynQueue_o* __this, Il2CppObject* e, const MethodInfo* method);
// RVA 0x19fb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::offer(SynQueue *__this,void *e,void *method)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = __this->elements;
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = __this->tail;
    uVar5 = piVar3[3];
    iVar2 = ___modsi3(uVar6 + 1,uVar5);
    if (iVar2 == __this->head) {
      return false;
    }
    if (uVar5 <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((e != (void *)0x0) &&
       (iVar2 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*(undefined4 *)e), iVar2 == 0))
    goto LAB_001a3bfe;
    piVar3[uVar6 + 4] = (int)e;
    if (__this->elements != (void *)0x0) {
      iVar2 = ___modsi3(__this->tail + 1,*(undefined4 *)((int)__this->elements + 0xc));
      __this->tail = iVar2;
      return true;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar2 = func_0x00199dc4();
  iVar4 = *(int *)(iVar2 + 0x10);
  if (iVar4 != 0) {
    uVar5 = 0;
    do {
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) goto LAB_001a3c40;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + iVar1 + 0x10) = 0;
      iVar4 = *(int *)(iVar2 + 0x10);
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return true;
}
