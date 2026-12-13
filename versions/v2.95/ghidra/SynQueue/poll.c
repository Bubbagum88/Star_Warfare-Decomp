// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* SynQueue__poll (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19faf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::poll(SynQueue *__this,void *method)

{
  int iVar1;
  uint uVar2;
  SynQueue *pSVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar8;
  void *pvVar9;
  int unaff_r5;
  int *piVar10;
  uint unaff_r6;
  uint uVar11;
  uint unaff_r10;
  undefined8 uVar12;
  
  pvVar9 = __this->elements;
  pSVar3 = __this;
  if (pvVar9 != (void *)0x0) {
    unaff_r6 = *(uint *)((int)pvVar9 + 0xc);
    unaff_r10 = __this->tail;
    unaff_r5 = __this->head + 1;
    uVar2 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar2 == unaff_r10) {
      return (void *)0x0;
    }
    if (unaff_r6 <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)((int)pvVar9 + 0xc);
    }
    uVar12 = ___modsi3(unaff_r5,unaff_r6);
    method = (void *)((ulonglong)uVar12 >> 0x20);
    pSVar3 = *(SynQueue **)((int)pvVar9 + (int)uVar12 * 4 + 0x10);
    if (pSVar3 == (SynQueue *)0x0) {
      return (void *)0x0;
    }
    pvVar9 = __this->elements;
    if (pvVar9 != (void *)0x0) {
      uVar11 = *(uint *)((int)pvVar9 + 0xc);
      uVar2 = ___modsi3(__this->head + 1,uVar11);
      __this->head = uVar2;
      if (uVar11 <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(void **)((int)pvVar9 + uVar2 * 4 + 0x10);
    }
  }
  uVar6 = 0;
  uVar12 = func_0x00e899f0(pSVar3,method);
  iVar4 = *(int *)((int)uVar12 + 8);
  uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),iVar4);
  if (iVar4 == 0) {
    uVar12 = func_0x00e899f0();
  }
  puVar7 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  piVar10 = *(int **)(iVar4 + 0x10);
  if (piVar10 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = *(uint *)(iVar4 + 8);
    uVar2 = piVar10[3];
    iVar5 = ___modsi3(uVar11 + 1,uVar2);
    if (iVar5 == *(int *)(iVar4 + 0xc)) {
      return (void *)0x0;
    }
    uVar8 = extraout_r3;
    if (uVar2 <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = extraout_r3_00;
    }
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar7), uVar8 = extraout_r3_01,
       iVar5 == 0)) goto LAB_001a3bfe;
    piVar10[uVar11 + 4] = (int)puVar7;
    if (*(int *)(iVar4 + 0x10) != 0) {
      uVar6 = ___modsi3(*(int *)(iVar4 + 8) + 1,*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0xc),
                        *(int *)(iVar4 + 8),uVar8,__this,unaff_r10,uVar6,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar4 + 8) = uVar6;
      return (void *)0x1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar4 = func_0x00199dc4();
  iVar5 = *(int *)(iVar4 + 0x10);
  if (iVar5 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar2) goto LAB_001a3c40;
      if (*(uint *)(iVar5 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar5 + iVar1 + 0x10) = 0;
      iVar5 = *(int *)(iVar4 + 0x10);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar4 + 8) = 1;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return (void *)0x1;
}
