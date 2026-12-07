// PickUpItemResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PickUpItemResponse___ctor (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5954

void PickUpItemResponse::_ctor(void)

{
  return;
}



// void PickUpItemResponse__ReadData (PickUpItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b595c

void PickUpItemResponse::ReadData(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short asStack_2c [2];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  short *psStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e0f8 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e0f8 = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar2 = BytesBuffer::ReadByte(iVar5,0);
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_18 = 0x1b99c9;
  iStack_24 = param_1;
  iStack_20 = param_2;
  psStack_1c = asStack_2c + 0x12;
  if (cRam0141e0fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e0fc = '\x01';
  }
  uVar7 = (uint)*(byte *)(iVar6 + 0xc);
  if (uVar7 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_001b9aa0;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 != 0) goto GameWorld_DestroyLoot;
    uVar7 = func_0x00e899f0();
  }
  if (uVar7 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
     (iVar8 = GameWorld::GetPlayer(iVar8,0), iVar8 != 0)) {
    Player::OnPickUp(iVar8,(int)*(short *)(iVar6 + 10),0);
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
GameWorld_DestroyLoot:
      sVar1 = *(short *)(iVar6 + 10);
      iStack_28 = iStack_24;
      iStack_24 = iStack_20;
      iStack_20 = iVar5;
      if (cRam0141d830 == '\0') {
        uVar4 = func_0x00e8e7f8(300,(int)sVar1,0);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8f1d0(0x17b);
        cRam0141d830 = '\x01';
        *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
      }
      asStack_2c[0] = sVar1;
      uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar4,0);
      uVar4 = UnityEngine.GameObject::Find(0,uVar4,0);
      iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
      if (iVar5 == 1) {
        UnityEngine.Object::DestroyObject(0,uVar4,0);
      }
      return;
    }
  }
LAB_001b9aa0:
  func_0x00e899f0();
  return;
}



// void PickUpItemResponse__ProcessLogic (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b59c8

void PickUpItemResponse::ProcessLogic(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short asStack_18 [4];
  
  if (cRam0141e0fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e0fc = '\x01';
  }
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001b9aa0;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) goto GameWorld_DestroyLoot;
    uVar3 = func_0x00e899f0();
  }
  if (uVar3 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
     (iVar4 = GameWorld::GetPlayer(iVar4,0), iVar4 != 0)) {
    Player::OnPickUp(iVar4,(int)*(short *)(param_1 + 10),0);
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
GameWorld_DestroyLoot:
      sVar1 = *(short *)(param_1 + 10);
      if (cRam0141d830 == '\0') {
        uVar2 = func_0x00e8e7f8(300,(int)sVar1,0);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        uVar2 = func_0x00e8f1d0(0x17b);
        cRam0141d830 = '\x01';
        *(undefined4 *)PTR_DAT_0127d0ac = uVar2;
      }
      asStack_18[0] = sVar1;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_18);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar2,0);
      uVar2 = UnityEngine.GameObject::Find(0,uVar2,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar4 == 1) {
        UnityEngine.Object::DestroyObject(0,uVar2,0);
      }
      return;
    }
  }
LAB_001b9aa0:
  func_0x00e899f0();
  return;
}



