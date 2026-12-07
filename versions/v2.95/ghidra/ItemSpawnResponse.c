// ItemSpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ItemSpawnResponse___ctor (ItemSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b57d8

void ItemSpawnResponse::_ctor(void)

{
  return;
}



// void ItemSpawnResponse__ReadData (ItemSpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b57e0

void ItemSpawnResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141e0f0 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e0f0 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar2 = BytesBuffer::ReadShort(iVar4,0);
    *(undefined2 *)(param_1 + 10) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar4,0);
    *(undefined2 *)(param_1 + 0xc) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar4,0);
    *(undefined2 *)(param_1 + 0xe) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar4,0);
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    uVar1 = BytesBuffer::ReadByte(iVar4,0);
    *(undefined1 *)(param_1 + 0x12) = uVar1;
    uVar3 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e0f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e0f4 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uVar7 = FixedToFP(CONCAT44((int)*(short *)(iVar4 + 0xe),(int)*(short *)(iVar4 + 0xe)),0,0,0,0x20);
  uVar6 = FixedToFP(CONCAT44((int)*(short *)(iVar4 + 0xc),(int)*(short *)(iVar4 + 0xc)),0,0,0,0x20);
  uVar8 = FixedToFP(CONCAT44((int)*(short *)(iVar4 + 0x10),(int)*(short *)(iVar4 + 0x10)),0,0,0,0x20
                   );
  UnityEngine.Vector3::_ctor
            (&uStack_38,(float)uVar6 / 10.0,(float)uVar7 / 10.0,(float)uVar8 / 10.0,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) {
    func_0x00e899f0();
    return;
  }
  GameWorld::SpawnItem
            (iVar5,*(undefined1 *)(iVar4 + 0x12),uStack_38,uStack_34,uStack_30,
             *(undefined4 *)(iVar4 + 0x14),(int)*(short *)(iVar4 + 10),0);
  return;
}



// void ItemSpawnResponse__ProcessLogic (ItemSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5874

void ItemSpawnResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e0f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e0f4 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  uVar4 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xe),(int)*(short *)(param_1 + 0xe)),0,0,0,
                    0x20);
  uVar3 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0xc)),0,0,0,
                    0x20);
  uVar5 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)),0,0,0,
                    0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_24,(float)uVar3 / 10.0,(float)uVar4 / 10.0,(float)uVar5 / 10.0,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) {
    func_0x00e899f0();
    return;
  }
  GameWorld::SpawnItem
            (iVar2,*(undefined1 *)(param_1 + 0x12),uStack_24,uStack_20,uStack_1c,
             *(undefined4 *)(param_1 + 0x14),(int)*(short *)(param_1 + 10),0);
  return;
}



