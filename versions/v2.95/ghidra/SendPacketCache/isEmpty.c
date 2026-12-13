// SendPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SendPacketCache__isEmpty (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e9c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SendPacketCache::isEmpty(SendPacketCache *__this,void *method)

{
  bool bVar1;
  SynQueue *pSVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined *method_00;
  void *method_01;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  int iStack_14;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 != (SynQueue *)0x0) {
    method = pSVar2->elements;
  }
  if (pSVar2 != (SynQueue *)0x0 && method != (void *)0x0) {
    iVar6 = pSVar2->tail;
    iVar3 = ___modsi3(pSVar2->head + 1,*(undefined4 *)((int)method + 0xc));
    return iVar3 == iVar6;
  }
  uVar8 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar8 >> 0x20);
  iStack_14 = 0x1a29f5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ddc0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    method_00 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141ddc0 = '\x01';
  }
  pSVar2 = *(SynQueue **)((int)uVar8 + 8);
  if (pSVar2 != (SynQueue *)0x0) {
    pvVar5 = SynQueue::poll(pSVar2,method_00);
    pSVar2 = *(SynQueue **)((int)uVar8 + 8);
    if (pSVar2 != (SynQueue *)0x0) {
      SynQueue::getDelta(pSVar2,method_01);
      return SUB41(pvVar5,0);
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = (int *)uVar8;
  uStack_24 = 0x1a2a3d;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125aa7c;
  puStack_90 = &UNK_001a2b23;
  ppiStack_28 = &piStack_18;
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_001a2ae0;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar6 + 0x18),iVar3);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001a2ae0:
  __Unwind_SjLj_Unregister(auStack_b4);
  return SUB41(piVar7,0);
}
