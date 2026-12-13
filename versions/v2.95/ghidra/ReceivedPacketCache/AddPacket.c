// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReceivedPacketCache__AddPacket (ReceivedPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x19fb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::AddPacket(ReceivedPacketCache *__this,void *p,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    uVar8 = func_0x00e899f0();
    p = (void *)((ulonglong)uVar8 >> 0x20);
    pSVar2 = (SynQueue *)uVar8;
  }
  piVar4 = pSVar2->elements;
  if (piVar4 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar7 = pSVar2->tail;
    uVar6 = piVar4[3];
    iVar3 = ___modsi3(uVar7 + 1,uVar6);
    if (iVar3 == pSVar2->head) {
      return;
    }
    if (uVar6 <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((p != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*(undefined4 *)p), iVar3 == 0))
    goto LAB_001a3bfe;
    piVar4[uVar7 + 4] = (int)p;
    if (pSVar2->elements != (void *)0x0) {
      iVar3 = ___modsi3(pSVar2->tail + 1,*(undefined4 *)((int)pSVar2->elements + 0xc));
      pSVar2->tail = iVar3;
      return;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar3 = func_0x00199dc4();
  iVar5 = *(int *)(iVar3 + 0x10);
  if (iVar5 != 0) {
    uVar6 = 0;
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar6) goto LAB_001a3c40;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar5 + iVar1 + 0x10) = 0;
      iVar5 = *(int *)(iVar3 + 0x10);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return;
}
