// EnemyMoveResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyMoveResponse___ctor (EnemyMoveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b00a0

void EnemyMoveResponse::_ctor(void)

{
  return;
}



// void EnemyMoveResponse__ReadData (EnemyMoveResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b00a8

void EnemyMoveResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined2 auStack_58 [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141e07c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e07c = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0xc) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0xe) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0x10) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0x12) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0x14) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 0x16) = uVar3;
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    uVar2 = BytesBuffer::ReadBool(iVar5,0);
    *(undefined1 *)(param_1 + 0x1c) = uVar2;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e080 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141e080 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar6 = GameApp::GetGameWorld(iVar6,0);
      auStack_58[0] = *(undefined2 *)(iVar5 + 10);
      uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_58);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar4,0);
      if (iVar6 != 0) {
        iVar6 = GameWorld::GetEnemyByID(iVar6,uVar4,0);
        if (iVar6 != 0) {
          uVar9 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0xc),(int)*(short *)(iVar5 + 0xc)),0,0,
                            0,0x20);
          uVar11 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x10),(int)*(short *)(iVar5 + 0x10)),0
                             ,0,0,0x20);
          uVar10 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0xe),(int)*(short *)(iVar5 + 0xe)),0,0
                             ,0,0x20);
          UnityEngine.Vector3::_ctor
                    (&uStack_48,(float)uVar9 / 10.0,(float)uVar10 / 10.0,(float)uVar11 / 10.0,0);
          uVar9 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x12),(int)*(short *)(iVar5 + 0x12)),0,
                            0,0,0x20);
          uVar11 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x16),(int)*(short *)(iVar5 + 0x16)),0
                             ,0,0,0x20);
          uVar10 = FixedToFP(CONCAT44((int)*(short *)(iVar5 + 0x14),(int)*(short *)(iVar5 + 0x14)),0
                             ,0,0,0x20);
          UnityEngine.Vector3::_ctor
                    (&uStack_54,(float)uVar9 / 10.0,(float)uVar10 / 10.0,(float)uVar11 / 10.0,0);
          iVar7 = Enemy::GetTransform(iVar6,0);
          if (iVar7 == 0) goto LAB_001b442e;
          UnityEngine.Transform::set_position(iVar7,uStack_48,uStack_44,uStack_40,0);
          Enemy::ChangeTarget(iVar6,uStack_54,uStack_50,uStack_4c,*(undefined4 *)(iVar5 + 0x18),0,0)
          ;
          iVar7 = Enemy::GetState(iVar6,0);
          puVar1 = PTR_DAT_0127cac4;
          iVar8 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
          }
          if (iVar7 == **(int **)(iVar8 + 0x50)) {
            func_0x00e97d5c(&uStack_3c,8,iVar6);
            (*(code *)*puStack_38)(uStack_3c,0);
          }
          if (*(char *)(iVar5 + 0x1c) == '\0') {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
            func_0x00e97d5c(&uStack_3c,0xd,iVar6);
            (*(code *)*puStack_38)(uStack_3c,uVar4);
          }
        }
        return;
      }
    }
  }
LAB_001b442e:
  func_0x00e899f0();
  return;
}



// void EnemyMoveResponse__ProcessLogic (EnemyMoveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b015c

void EnemyMoveResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e080 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x136);
    cRam0141e080 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      auStack_44[0] = *(undefined2 *)(param_1 + 10);
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_44);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar2,0);
      if (iVar3 != 0) {
        iVar3 = GameWorld::GetEnemyByID(iVar3,uVar2,0);
        if (iVar3 != 0) {
          uVar6 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0xc)),
                            0,0,0,0x20);
          uVar8 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)
                                    ),0,0,0,0x20);
          uVar7 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xe),(int)*(short *)(param_1 + 0xe)),
                            0,0,0,0x20);
          UnityEngine.Vector3::_ctor
                    (&uStack_34,(float)uVar6 / 10.0,(float)uVar7 / 10.0,(float)uVar8 / 10.0,0);
          uVar6 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x12),(int)*(short *)(param_1 + 0x12)
                                    ),0,0,0,0x20);
          uVar8 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x16),(int)*(short *)(param_1 + 0x16)
                                    ),0,0,0,0x20);
          uVar7 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x14)
                                    ),0,0,0,0x20);
          UnityEngine.Vector3::_ctor
                    (&uStack_40,(float)uVar6 / 10.0,(float)uVar7 / 10.0,(float)uVar8 / 10.0,0);
          iVar4 = Enemy::GetTransform(iVar3,0);
          if (iVar4 == 0) goto LAB_001b442e;
          UnityEngine.Transform::set_position(iVar4,uStack_34,uStack_30,uStack_2c,0);
          Enemy::ChangeTarget(iVar3,uStack_40,uStack_3c,uStack_38,*(undefined4 *)(param_1 + 0x18),0,
                              0);
          iVar4 = Enemy::GetState(iVar3,0);
          puVar1 = PTR_DAT_0127cac4;
          iVar5 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 == **(int **)(iVar5 + 0x50)) {
            func_0x00e97d5c(&uStack_28,8,iVar3);
            (*(code *)*puStack_24)(uStack_28,0);
          }
          if (*(char *)(param_1 + 0x1c) == '\0') {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
            func_0x00e97d5c(&uStack_28,0xd,iVar3);
            (*(code *)*puStack_24)(uStack_28,uVar2);
          }
        }
        return;
      }
    }
  }
LAB_001b442e:
  func_0x00e899f0();
  return;
}



