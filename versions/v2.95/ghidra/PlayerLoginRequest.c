// PlayerLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerLoginRequest___ctor (PlayerLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a67b4

void PlayerLoginRequest::_ctor(void)

{
  return;
}



// System_Byte_array* PlayerLoginRequest__GetBytes (PlayerLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a67bc

undefined4 PlayerLoginRequest::GetBytes(int param_1)

{
  undefined *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  
  if (cRam0141de80 == '\0') {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141de80 = '\x01';
  }
  cVar2 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 8),0);
  cVar3 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 0xc),0);
  puVar1 = PTR_DAT_0127e77c;
  cVar4 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 0x10),0);
  cVar5 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 0x14),0);
  cVar6 = BytesBuffer::GetIntByteLength(0,*(undefined4 *)(param_1 + 0x18),0);
  cVar7 = BytesBuffer::GetStringByteLength(0,*(undefined4 *)(param_1 + 0x1c),0);
  bVar10 = cVar2 + cVar3 + cVar4 + cVar5 + cVar6 + cVar7;
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
  BytesBuffer::_ctor(iVar9,bVar10 + 2,0);
  if (iVar9 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar9,1,0);
  BytesBuffer::AddByte(iVar9,bVar10,0);
  BytesBuffer::AddString(iVar9,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddString(iVar9,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddString(iVar9,*(undefined4 *)(param_1 + 0x10),0);
  BytesBuffer::AddString(iVar9,*(undefined4 *)(param_1 + 0x14),0);
  BytesBuffer::AddInt(iVar9,*(undefined4 *)(param_1 + 0x18),0);
  BytesBuffer::AddString(iVar9,*(undefined4 *)(param_1 + 0x1c),0);
  return *(undefined4 *)(iVar9 + 8);
}



