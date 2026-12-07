// VSUploadStatisticsRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSUploadStatisticsRequest___ctor (VSUploadStatisticsRequest_o* __this, int16_t k, int16_t d, int16_t a, int32_t s, int32_t b, int32_t c, int16_t f, int16_t af, int16_t av, int16_t gh, const MethodInfo* method);
// RVA 0x1af1bc

void VSUploadStatisticsRequest::_ctor
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
               undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  System.Object::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  *(undefined2 *)(param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 0x18) = param_7;
  *(undefined2 *)(param_1 + 0x1c) = param_8;
  *(undefined2 *)(param_1 + 0x1e) = param_9;
  *(undefined2 *)(param_1 + 0x20) = param_10;
  *(undefined2 *)(param_1 + 0x22) = param_11;
  return;
}



// System_Byte_array* VSUploadStatisticsRequest__GetBytes (VSUploadStatisticsRequest_o* __this, const MethodInfo* method);
// RVA 0x1af204

undefined4 VSUploadStatisticsRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e05c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e05c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x1c,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x82,0);
  BytesBuffer::AddByte(iVar2,0x1a,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x10),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x14),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x18),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x1c),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x1e),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x20),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x22),0);
  return *(undefined4 *)(iVar2 + 8);
}



