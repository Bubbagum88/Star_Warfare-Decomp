// UploadBattleStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UploadBattleStateRequest___ctor (UploadBattleStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a71b0

void UploadBattleStateRequest::_ctor(int param_1,undefined4 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* UploadBattleStateRequest__GetBytes (UploadBattleStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1a71c4

ulonglong UploadBattleStateRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (cRam0141deac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141deac = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x5a,0);
  if (iVar2 != 0) {
    BytesBuffer::AddByte(iVar2,0x16,0);
    BytesBuffer::AddByte(iVar2,0x58,0);
    if (*(int *)(param_1 + 8) != 0) {
      UserState::WriteBattleState(*(int *)(param_1 + 8),iVar2,0);
      return (ulonglong)*(uint *)(iVar2 + 8);
    }
  }
  uVar3 = func_0x00e899f0();
  uVar4 = Request::_ctor((int)uVar3,0);
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return uVar4;
}



