// SendPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* SendPacketCache__SendPacket (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendPacketCache::SendPacket(SendPacketCache *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  void *method_00;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141ddc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    method = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    cRam0141ddc0 = '\x01';
  }
  if (__this->synQueue != (SynQueue *)0x0) {
    pvVar3 = SynQueue::poll(__this->synQueue,method);
    if (__this->synQueue != (SynQueue *)0x0) {
      SynQueue::getDelta(__this->synQueue,method_00);
      return pvVar3;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  iStack_14 = 0x1a2a3d;
  ppiStack_84 = &piStack_18;
  puStack_7c = auStack_b0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125aa7c;
  puStack_80 = &UNK_001a2b23;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (piVar6 != (int *)0x0) {
    iVar4 = *piVar6;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001a2ae0;
    uStack_a0 = 0xffffffff;
    func_0x00e89e94(&iStack_ac,*(undefined4 *)(iVar4 + 0x18),iVar5);
    uStack_a0 = 1;
    func_0x00e89b0c(iStack_ac);
    uStack_a0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_ac + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),auStack_a8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001a2ae0:
  __Unwind_SjLj_Unregister(auStack_a4);
  return piVar6;
}
