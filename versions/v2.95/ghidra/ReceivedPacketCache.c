// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ReceivedPacketCache___ctor (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e0dc

int ReceivedPacketCache::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dd3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e888;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x301);
    *(undefined4 *)PTR_DAT_0127e888 = uVar1;
    cRam0141dd3c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  SynQueue::_ctor(uVar1,10000);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// Il2CppObject* ReceivedPacketCache__RetrivePacket (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f4dc

undefined4 ReceivedPacketCache::RetrivePacket(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int *piVar8;
  uint unaff_r6;
  uint uVar9;
  uint unaff_r10;
  undefined8 uVar10;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar1 + 0x10);
  if (iVar7 != 0) {
    unaff_r6 = *(uint *)(iVar7 + 0xc);
    unaff_r10 = *(uint *)(iVar1 + 8);
    unaff_r5 = *(int *)(iVar1 + 0xc) + 1;
    uVar2 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar2 == unaff_r10) {
      return 0;
    }
    if (unaff_r6 <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)(iVar7 + 0xc);
    }
    iVar3 = ___modsi3(unaff_r5,unaff_r6);
    if (*(int *)(iVar7 + iVar3 * 4 + 0x10) == 0) {
      return 0;
    }
    iVar7 = *(int *)(iVar1 + 0x10);
    if (iVar7 != 0) {
      uVar9 = *(uint *)(iVar7 + 0xc);
      uVar2 = ___modsi3(*(int *)(iVar1 + 0xc) + 1,uVar9);
      *(uint *)(iVar1 + 0xc) = uVar2;
      if (uVar9 <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(undefined4 *)(iVar7 + uVar2 * 4 + 0x10);
    }
  }
  uVar4 = 0;
  uVar10 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar10 + 8);
  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar7);
  if (iVar7 == 0) {
    uVar10 = func_0x00e899f0();
  }
  puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  piVar8 = *(int **)(iVar7 + 0x10);
  if (piVar8 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar9 = *(uint *)(iVar7 + 8);
    uVar2 = piVar8[3];
    iVar3 = ___modsi3(uVar9 + 1,uVar2);
    if (iVar3 == *(int *)(iVar7 + 0xc)) {
      return 0;
    }
    uVar6 = extraout_r3;
    if (uVar2 <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = extraout_r3_00;
    }
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar5), uVar6 = extraout_r3_01,
       iVar3 == 0)) goto LAB_001a3bfe;
    piVar8[uVar9 + 4] = (int)puVar5;
    if (*(int *)(iVar7 + 0x10) != 0) {
      uVar4 = ___modsi3(*(int *)(iVar7 + 8) + 1,*(undefined4 *)(*(int *)(iVar7 + 0x10) + 0xc),
                        *(int *)(iVar7 + 8),uVar6,iVar1,unaff_r10,uVar4,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar7 + 8) = uVar4;
      return 1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar1 = func_0x00199dc4();
  iVar7 = *(int *)(iVar1 + 0x10);
  if (iVar7 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar2) goto LAB_001a3c40;
      if (*(uint *)(iVar7 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar7 + iVar3 + 0x10) = 0;
      iVar7 = *(int *)(iVar1 + 0x10);
    } while (iVar7 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar1 + 8) = 1;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return 1;
}



// bool ReceivedPacketCache__isEmpty (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f4f4

uint ReceivedPacketCache::isEmpty(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    param_2 = *(int *)(iVar4 + 0x10);
  }
  if (iVar4 != 0 && param_2 != 0) {
    iVar8 = *(int *)(iVar4 + 8);
    iVar4 = ___modsi3(*(int *)(iVar4 + 0xc) + 1,*(undefined4 *)(param_2 + 0xc));
    return (uint)(iVar4 == iVar8);
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  if (cRam0141dd38 == '\0') {
    uVar5 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x429);
    cRam0141dd38 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea14 = uVar5;
  }
  puVar3 = PTR_DAT_0127ea14;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  iVar8 = *(int *)(iVar4 + 0x34);
  while (iVar8 != 0) {
    uVar6 = isEmpty();
    if (uVar6 != 0) {
      return uVar6;
    }
    if (*(int *)(iVar4 + 0x34) == 0) break;
    uVar5 = RetrivePacket();
    iVar8 = func_0x001a2a3c(uVar5,*(undefined4 *)puVar2);
    if (iVar8 != 0) {
      uVar5 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = System.String::op_Equality(0,uVar5,*(undefined4 *)puVar3,0);
      if ((iVar7 == 1) && (99 < *(byte *)(iVar8 + 8))) {
        return (uint)*(byte *)(iVar8 + 8);
      }
      func_0x00e97d5c(&uStack_38,6,iVar8);
      (*(code *)*puStack_34)(uStack_38,(int)((ulonglong)uVar9 >> 0x20));
    }
    iVar8 = *(int *)(iVar4 + 0x34);
  }
  uVar6 = func_0x00e899f0();
  return uVar6;
}



// void ReceivedPacketCache__Clear (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19f94c

void ReceivedPacketCache::Clear(int param_1)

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



// void ReceivedPacketCache__AddPacket (ReceivedPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x19fb74

undefined4 ReceivedPacketCache::AddPacket(int param_1,undefined4 *param_2)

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



