// SetMasterPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SetMasterPlayerResponse___ctor (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetMasterPlayerResponse::_ctor(SetMasterPlayerResponse *__this,void *method)

{
  return;
}



// void SetMasterPlayerResponse__ReadData (SetMasterPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aaf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetMasterPlayerResponse::ReadData(SetMasterPlayerResponse *__this,void *data,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  int iVar3;
  Lobby *pLVar4;
  int iVar5;
  bool bVar6;
  
  if (cRam0141df3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df3c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar2;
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
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
LAB_001af05c:
    func_0x00e899f0();
    return;
  }
  iVar3 = Lobby::GetChannelID(pLVar4,(void *)0x0);
  iVar5 = *(int *)PTR_DAT_0127cbe4;
  if (iVar2 == iVar3) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) goto LAB_001af05c;
    bVar6 = true;
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) goto LAB_001af05c;
    bVar6 = false;
  }
  pLVar4-><IsMasterPlayer>k__BackingField = bVar6;
  return;
}



// void SetMasterPlayerResponse__ProcessLogic (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetMasterPlayerResponse::ProcessLogic(SetMasterPlayerResponse *__this,void *method)

{
  int iVar1;
  Lobby *pLVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  if (cRam0141df40 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141df40 = '\x01';
  }
  iVar5 = __this->playerID;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
LAB_001af05c:
    func_0x00e899f0();
    return;
  }
  iVar1 = Lobby::GetChannelID(pLVar2,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cbe4;
  if (iVar5 == iVar1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001af05c;
    bVar4 = true;
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001af05c;
    bVar4 = false;
  }
  pLVar2-><IsMasterPlayer>k__BackingField = bVar4;
  return;
}



