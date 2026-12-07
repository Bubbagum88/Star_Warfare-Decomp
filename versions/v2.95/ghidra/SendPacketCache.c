// SendPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SendPacketCache___ctor (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e138

int SendPacketCache::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ddbc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e888;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x301);
    *(undefined4 *)PTR_DAT_0127e888 = uVar1;
    cRam0141ddbc = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  SynQueue::_ctor(uVar1,10000);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void SendPacketCache__AddPacket (SendPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x19e634

undefined4 SendPacketCache::AddPacket(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar8 = func_0x00e899f0();
    param_2 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
    iVar2 = (int)uVar8;
  }
  piVar5 = *(int **)(iVar2 + 0x10);
  if (piVar5 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar7 = *(uint *)(iVar2 + 8);
    uVar6 = piVar5[3];
    iVar3 = ___modsi3(uVar7 + 1,uVar6);
    if (iVar3 == *(int *)(iVar2 + 0xc)) {
      return 0;
    }
    if (uVar6 <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*param_2), iVar3 == 0))
    goto LAB_001a3bfe;
    piVar5[uVar7 + 4] = (int)param_2;
    if (*(int *)(iVar2 + 0x10) != 0) {
      uVar4 = ___modsi3(*(int *)(iVar2 + 8) + 1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xc));
      *(undefined4 *)(iVar2 + 8) = uVar4;
      return 1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar2 = func_0x00199dc4();
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 != 0) {
    uVar6 = 0;
    do {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) goto LAB_001a3c40;
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar3 + iVar1 + 0x10) = 0;
      iVar3 = *(int *)(iVar2 + 0x10);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return 1;
}



// bool SendPacketCache__isEmpty (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e9c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * SendPacketCache::isEmpty(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int ***pppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    param_2 = *(int *)(iVar2 + 0x10);
  }
  if (iVar2 != 0 && param_2 != 0) {
    iVar5 = *(int *)(iVar2 + 8);
    iVar2 = ___modsi3(*(int *)(iVar2 + 0xc) + 1,*(undefined4 *)(param_2 + 0xc));
    return (int *)(uint)(iVar2 == iVar5);
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x1a29f5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ddc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    cRam0141ddc0 = '\x01';
  }
  if ((*(int *)(iVar2 + 8) != 0) && (piVar4 = (int *)SynQueue::poll(), *(int *)(iVar2 + 8) != 0)) {
    SynQueue::getDelta();
    return piVar4;
  }
  uVar6 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  uStack_24 = 0x1a2a3d;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_001a2b78 + 0x1a2a6e;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_001a2b7c | 1) + 0x1a2a82;
  ppiStack_28 = &piStack_18;
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (((uint)*(byte *)(iVar2 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar2 + 0xa8) * 4 + -4) == iVar2))
    goto LAB_001a2ae0;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar5 + 0x18),iVar2);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar4 = (int *)0x0;
LAB_001a2ae0:
  __Unwind_SjLj_Unregister(auStack_b4);
  return piVar4;
}



// Il2CppObject* SendPacketCache__SendPacket (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e9f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * SendPacketCache::SendPacket(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141ddc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    cRam0141ddc0 = '\x01';
  }
  if ((*(int *)(param_1 + 8) != 0) && (piVar3 = (int *)SynQueue::poll(), *(int *)(param_1 + 8) != 0)
     ) {
    SynQueue::getDelta();
    return piVar3;
  }
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  piVar3 = (int *)uVar6;
  iStack_14 = 0x1a2a3d;
  ppiStack_84 = &piStack_18;
  puStack_7c = auStack_b0;
  iStack_88 = _DAT_001a2b78 + 0x1a2a6e;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (_DAT_001a2b7c | 1) + 0x1a2a82;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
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
      piVar3 = (int *)(iStack_ac + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),auStack_a8);
      }
    }
  }
  piVar3 = (int *)0x0;
LAB_001a2ae0:
  __Unwind_SjLj_Unregister(auStack_a4);
  return piVar3;
}



// void SendPacketCache__Clear (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f958

void SendPacketCache::Clear(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 != 0) {
    uVar4 = 0;
    do {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar4) goto LAB_001a3c40;
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + iVar1 + 0x10) = 0;
      iVar3 = *(int *)(iVar2 + 0x10);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}



