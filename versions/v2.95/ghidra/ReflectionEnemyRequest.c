// ReflectionEnemyRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ReflectionEnemyRequest___ctor (ReflectionEnemyRequest_o* __this, int32_t enemyID, int32_t reflectionID, const MethodInfo* method);
// RVA 0x1add30

void ReflectionEnemyRequest::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// System_Byte_array* ReflectionEnemyRequest__GetBytes (ReflectionEnemyRequest_o* __this, const MethodInfo* method);
// RVA 0x1add50

undefined4 ReflectionEnemyRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e030 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e030 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,10,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x9b,0);
  BytesBuffer::AddByte(iVar2,8,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



