// UploadMithril - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UploadMithril___ctor (UploadMithril_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a7754

void UploadMithril::_ctor(int param_1,undefined4 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* UploadMithril__GetBytes (UploadMithril_o* __this, const MethodInfo* method);
// RVA 0x1a7768

ulonglong UploadMithril::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (cRam0141deb8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141deb8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,6,0);
  if (iVar2 != 0) {
    BytesBuffer::AddByte(iVar2,0x10,0);
    BytesBuffer::AddByte(iVar2,4,0);
    if (*(int *)(param_1 + 8) != 0) {
      UserState::WriteMithril(*(int *)(param_1 + 8),iVar2,0);
      return (ulonglong)*(uint *)(iVar2 + 8);
    }
  }
  uVar3 = func_0x00e899f0();
  iVar2 = (int)uVar3;
  uVar4 = Request::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x10) = extraout_r3;
  return uVar4;
}



