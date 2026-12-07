// PlayerJoinTeamStartGameRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerJoinTeamStartGameRequest___ctor (PlayerJoinTeamStartGameRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6738

void PlayerJoinTeamStartGameRequest::_ctor(void)

{
  return;
}



// System_Byte_array* PlayerJoinTeamStartGameRequest__GetBytes (PlayerJoinTeamStartGameRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6740

undefined4 PlayerJoinTeamStartGameRequest::GetBytes(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141de7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141de7c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x13,0);
  BytesBuffer::AddByte(iVar2,0,0);
  return *(undefined4 *)(iVar2 + 8);
}



