// SendPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendPacketCache___ctor (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::_ctor(SendPacketCache *__this,void *method)

{
  undefined4 uVar1;
  SynQueue *__this_00;
  void *method_00;
  
  if (cRam0141ddbc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e888;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x301);
    *(undefined4 *)PTR_DAT_0127e888 = uVar1;
    method = (void *)0x1;
    cRam0141ddbc = '\x01';
  }
  __this_00 = (SynQueue *)func_0x00e919f4(uVar1,method);
  SynQueue::_ctor(__this_00,10000,method_00);
  __this->synQueue = __this_00;
  return;
}



// void SendPacketCache__AddPacket (SendPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x19e634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::AddPacket(SendPacketCache *__this,void *p,void *method)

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



// void SendPacketCache__Clear (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::Clear(SendPacketCache *__this,void *method)

{
  int iVar1;
  SynQueue *pSVar2;
  uint uVar3;
  void *extraout_r1;
  void *pvVar4;
  uint uVar5;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    return;
  }
  pvVar4 = pSVar2->elements;
  if (pvVar4 != (void *)0x0) {
    uVar5 = 0;
    do {
      uVar3 = *(uint *)((int)pvVar4 + 0xc);
      if ((int)uVar3 <= (int)uVar5) goto LAB_001a3c40;
      if (uVar3 <= uVar5) {
        func_0x00e89b48(uVar3,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)((int)pvVar4 + iVar1 + 0x10) = 0;
      pvVar4 = pSVar2->elements;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  pSVar2->tail = 1;
  pSVar2->head = 0;
  return;
}



