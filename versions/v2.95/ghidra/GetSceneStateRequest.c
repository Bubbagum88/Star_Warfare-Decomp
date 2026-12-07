// GetSceneStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetSceneStateRequest___ctor (GetSceneStateRequest_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x1ac298

undefined4 GetSceneStateRequest::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined1 auStackY_a4 [128];
  undefined1 *puVar5;
  
  puVar5 = auStackY_a4 + 0x9c;
  if (cRam0141df7c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141df7c = '\x01';
  }
  Request::_ctor(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
    uVar1 = GameMode::IsVSMode(iVar2,0);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uVar1 = 0x1b0311;
  if (cRam0141df80 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141df80 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,6,0,extraout_r3,param_2,param_1,puVar5,uVar1);
  if (iVar4 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar4,0x65,0);
  BytesBuffer::AddByte(iVar4,4,0);
  BytesBuffer::AddInt(iVar4,*(undefined4 *)(iVar2 + 8),0);
  return *(undefined4 *)(iVar4 + 8);
}



// System_Byte_array* GetSceneStateRequest__GetBytes (GetSceneStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac310

undefined4 GetSceneStateRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141df80 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df80 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,6,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x65,0);
  BytesBuffer::AddByte(iVar2,4,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



