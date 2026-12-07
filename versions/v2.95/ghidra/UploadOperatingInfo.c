// UploadOperatingInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UploadOperatingInfo___ctor (UploadOperatingInfo_o* __this, int32_t rebirthTime, int32_t expendDols, System_String_o* udid, const MethodInfo* method);
// RVA 0x1a77e8

void UploadOperatingInfo::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  return;
}



// System_Byte_array* UploadOperatingInfo__GetBytes (UploadOperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x1a780c

ulonglong UploadOperatingInfo::GetBytes(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  ulonglong uVar4;
  
  if (cRam0141debc == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141debc = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    cVar1 = System.String::get_Length(*(int *)(param_1 + 0x10),0);
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(iVar3,(byte)(cVar1 + 9U) + 2,0);
    if (iVar3 != 0) {
      BytesBuffer::AddByte(iVar3,0x17,0);
      BytesBuffer::AddByte(iVar3,cVar1 + 9U,0);
      BytesBuffer::AddInt(iVar3,*(undefined4 *)(param_1 + 8),0);
      BytesBuffer::AddInt(iVar3,*(undefined4 *)(param_1 + 0xc),0);
      BytesBuffer::AddString(iVar3,*(undefined4 *)(param_1 + 0x10),0);
      return (ulonglong)*(uint *)(iVar3 + 8);
    }
  }
  iVar3 = func_0x00e899f0();
  uVar4 = Request::_ctor(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = extraout_r1;
  *(undefined1 *)(iVar3 + 9) = extraout_r2;
  return uVar4;
}



