// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* ReceivedPacketCache__RetrivePacket (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ReceivedPacketCache::RetrivePacket(ReceivedPacketCache *__this,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  uint uVar3;
  SynQueue *pSVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar9;
  void *pvVar10;
  int unaff_r5;
  int *piVar11;
  uint unaff_r6;
  uint uVar12;
  uint unaff_r10;
  undefined8 uVar13;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    uVar13 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar13 >> 0x20);
    pSVar2 = (SynQueue *)uVar13;
  }
  pvVar10 = pSVar2->elements;
  pSVar4 = pSVar2;
  if (pvVar10 != (void *)0x0) {
    unaff_r6 = *(uint *)((int)pvVar10 + 0xc);
    unaff_r10 = pSVar2->tail;
    unaff_r5 = pSVar2->head + 1;
    uVar3 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar3 == unaff_r10) {
      return (void *)0x0;
    }
    if (unaff_r6 <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)((int)pvVar10 + 0xc);
    }
    uVar13 = ___modsi3(unaff_r5,unaff_r6);
    method = (void *)((ulonglong)uVar13 >> 0x20);
    pSVar4 = *(SynQueue **)((int)pvVar10 + (int)uVar13 * 4 + 0x10);
    if (pSVar4 == (SynQueue *)0x0) {
      return (void *)0x0;
    }
    pvVar10 = pSVar2->elements;
    if (pvVar10 != (void *)0x0) {
      uVar12 = *(uint *)((int)pvVar10 + 0xc);
      uVar3 = ___modsi3(pSVar2->head + 1,uVar12);
      pSVar2->head = uVar3;
      if (uVar12 <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(void **)((int)pvVar10 + uVar3 * 4 + 0x10);
    }
  }
  uVar7 = 0;
  uVar13 = func_0x00e899f0(pSVar4,method);
  iVar5 = *(int *)((int)uVar13 + 8);
  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar5);
  if (iVar5 == 0) {
    uVar13 = func_0x00e899f0();
  }
  puVar8 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  piVar11 = *(int **)(iVar5 + 0x10);
  if (piVar11 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar12 = *(uint *)(iVar5 + 8);
    uVar3 = piVar11[3];
    iVar6 = ___modsi3(uVar12 + 1,uVar3);
    if (iVar6 == *(int *)(iVar5 + 0xc)) {
      return (void *)0x0;
    }
    uVar9 = extraout_r3;
    if (uVar3 <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = extraout_r3_00;
    }
    if ((puVar8 != (undefined4 *)0x0) &&
       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar8), uVar9 = extraout_r3_01,
       iVar6 == 0)) goto LAB_001a3bfe;
    piVar11[uVar12 + 4] = (int)puVar8;
    if (*(int *)(iVar5 + 0x10) != 0) {
      uVar7 = ___modsi3(*(int *)(iVar5 + 8) + 1,*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0xc),
                        *(int *)(iVar5 + 8),uVar9,pSVar2,unaff_r10,uVar7,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar5 + 8) = uVar7;
      return (void *)0x1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar5 = func_0x00199dc4();
  iVar6 = *(int *)(iVar5 + 0x10);
  if (iVar6 != 0) {
    uVar3 = 0;
    do {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar3) goto LAB_001a3c40;
      if (*(uint *)(iVar6 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar6 + iVar1 + 0x10) = 0;
      iVar6 = *(int *)(iVar5 + 0x10);
    } while (iVar6 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar5 + 8) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return (void *)0x1;
}
