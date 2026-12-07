// SetMasterPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SetMasterPlayerResponse___ctor (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf28

void SetMasterPlayerResponse::_ctor(void)

{
  return;
}



// void SetMasterPlayerResponse__ReadData (SetMasterPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aaf30

void SetMasterPlayerResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  if (cRam0141df3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df3c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 != 0) {
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141df40 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141df40 = '\x01';
  }
  iVar2 = *(int *)(iVar2 + 0xc);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_001af05c:
    func_0x00e899f0();
    return;
  }
  iVar3 = Lobby::GetChannelID(iVar3,0);
  iVar4 = *(int *)PTR_DAT_0127cbe4;
  if (iVar2 == iVar3) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = Lobby::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001af05c;
    uVar5 = 1;
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = Lobby::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001af05c;
    uVar5 = 0;
  }
  *(undefined1 *)(iVar2 + 0x24) = uVar5;
  return;
}



// void SetMasterPlayerResponse__ProcessLogic (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf94

void SetMasterPlayerResponse::ProcessLogic(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (cRam0141df40 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141df40 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = Lobby::GetInstance(0,0);
  if (iVar1 == 0) {
LAB_001af05c:
    func_0x00e899f0();
    return;
  }
  iVar1 = Lobby::GetChannelID(iVar1,0);
  iVar2 = *(int *)PTR_DAT_0127cbe4;
  if (iVar4 == iVar1) {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = Lobby::GetInstance(0,0);
    if (iVar1 == 0) goto LAB_001af05c;
    uVar3 = 1;
  }
  else {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = Lobby::GetInstance(0,0);
    if (iVar1 == 0) goto LAB_001af05c;
    uVar3 = 0;
  }
  *(undefined1 *)(iVar1 + 0x24) = uVar3;
  return;
}



