// PlayerUploadStatisticsRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerUploadStatisticsRequest___ctor (PlayerUploadStatisticsRequest_o* __this, int32_t kc, int32_t pc, int32_t pe, int32_t cc, int32_t bc, int32_t bm, const MethodInfo* method);
// RVA 0x1adb18

void PlayerUploadStatisticsRequest::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  return;
}



// System_Byte_array* PlayerUploadStatisticsRequest__GetBytes (PlayerUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x1adb48

undefined4 PlayerUploadStatisticsRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e024 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e024 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x1a,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x7a,0);
  BytesBuffer::AddByte(iVar2,0x18,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x10),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x14),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x18),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x1c),0);
  return *(undefined4 *)(iVar2 + 8);
}



