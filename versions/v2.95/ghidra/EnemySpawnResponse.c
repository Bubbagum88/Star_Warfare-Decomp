// EnemySpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemySpawnResponse___ctor (EnemySpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0d14

void EnemySpawnResponse::_ctor(void)

{
  return;
}



// void EnemySpawnResponse__ReadData (EnemySpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b0d1c

void EnemySpawnResponse::ReadData(uint param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined2 auStack_88 [2];
  undefined2 auStack_84 [2];
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e098 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    cRam0141e098 = '\x01';
  }
  iVar7 = func_0x00e919f4(uVar6);
  BytesBuffer::_ctor(iVar7,param_2,0);
  if (iVar7 != 0) {
    uVar4 = BytesBuffer::ReadByte(iVar7,0);
    *(undefined1 *)(param_1 + 9) = uVar4;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 10) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0xc) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0xe) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0x10) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0x12) = uVar5;
    uVar4 = BytesBuffer::ReadByte(iVar7,0);
    *(undefined1 *)(param_1 + 0x14) = uVar4;
    uVar4 = BytesBuffer::ReadBool(iVar7,0);
    *(undefined1 *)(param_1 + 0x15) = uVar4;
    uVar4 = BytesBuffer::ReadBool(iVar7,0);
    *(undefined1 *)(param_1 + 0x16) = uVar4;
    return;
  }
  iVar7 = func_0x00e899f0();
  iStack_18 = 0x1b4dcf;
  piStack_1c = (int *)(auStack_84 + 0x3e);
  if (cRam0141e09c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127cfe0;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar6;
    cRam0141e09c = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uVar6 = UnityEngine.GameObject::Find(0,uVar6,0);
  iVar8 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
  if (iVar8 != 0) {
    return;
  }
  uStack_58 = 0;
  uVar15 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0xe),(int)*(short *)(iVar7 + 0xe)),0,0,0,0x20)
  ;
  uVar14 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0xc),(int)*(short *)(iVar7 + 0xc)),0,0,0,0x20)
  ;
  uVar16 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0x10),(int)*(short *)(iVar7 + 0x10)),0,0,0,
                     0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_48,(float)uVar14 / 10.0,(float)uVar15 / 10.0,(float)uVar16 / 10.0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  uVar6 = 0;
  if (iVar8 != 0) {
    unaff_r10 = 0;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    uVar3 = uStack_40;
    uVar13 = uStack_44;
    if (iVar8 != 0) {
      param_1 = (uint)*(byte *)(iVar7 + 0x15);
      uStack_58 = uStack_44;
      uStack_54 = uStack_40;
      uStack_4c = 0;
      uStack_50 = param_1;
      iVar8 = GameWorld::SpawnEnemy
                        (iVar8,*(undefined1 *)(iVar7 + 9),(int)*(short *)(iVar7 + 10),uStack_48);
      cVar1 = '\0';
      if (iVar8 != 0) {
        cVar1 = *(char *)(iVar7 + 0x16);
      }
      if (iVar8 != 0 && cVar1 != '\0') {
        func_0x00e97d5c(&uStack_3c,8);
        (*(code *)*puStack_38)(uStack_3c,1);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = Lobby::GetInstance(0,0);
      uVar6 = uVar13;
      param_2 = uVar3;
      if (iVar8 != 0) {
        iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
        if (iVar8 != 0) {
          return;
        }
        iVar8 = *(int *)puVar2;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
          GameWorld::set_EnemyID(iVar8,(int)*(short *)(iVar7 + 10),0);
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  uStack_5c = 0x1b4f9d;
  puStack_78 = puVar2;
  uVar9 = (uint)bRam0141e0a0;
  uStack_74 = unaff_r10;
  iStack_70 = iVar7;
  uStack_6c = param_1;
  uStack_68 = uVar6;
  uStack_64 = param_2;
  ppiStack_60 = &piStack_1c;
  if (uVar9 == 0) {
    uVar6 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar9 = func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(uint *)PTR_DAT_0127ec64 = uVar9;
  }
  if (iVar11 != 0) {
    uVar9 = *(uint *)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && uVar9 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(uVar9,0);
    if (iVar7 != 1) {
      return;
    }
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(iVar7,0);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar10,0);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = iVar10;
    }
    if (iVar7 != 0 && iVar10 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar10,0);
      iVar12 = *(int *)(iVar7 + 0xc);
      if (iVar12 != 0) {
        if (*(int *)(iVar12 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar10 != 0) {
          UnityEngine.Transform::set_position
                    (iVar10,*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),
                     *(undefined4 *)(iVar12 + 0x18),0);
          puVar2 = PTR_DAT_0127cb64;
          uVar13 = *(undefined4 *)(iVar11 + 0xc);
          iVar10 = *(int *)(iVar7 + 8);
          auStack_84[0] = *(undefined2 *)(iVar8 + 10);
          uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_84);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.String::Concat(0,uVar13,*(undefined4 *)PTR_DAT_0127ec64,uVar6,0);
          if (iVar10 != 0) {
            UnityEngine.Object::set_name(iVar10,uVar6,0);
            RobotEnemy::set_EnemyID(iVar7,(int)*(short *)(iVar8 + 10),0);
            auStack_88[0] = *(undefined2 *)(iVar8 + 10);
            iVar8 = *(int *)(iVar11 + 0x2c);
            uVar6 = func_0x00e91990(*(undefined4 *)puVar2,auStack_88);
            if (iVar8 != 0) {
              func_0x00e97d5c(&uStack_80,0x21,iVar8);
              (*(code *)*puStack_7c)(uStack_80,uVar6,iVar7);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemySpawnResponse__ProcessLogic (EnemySpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0dd0

void EnemySpawnResponse::ProcessLogic(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint unaff_r4;
  int iVar10;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined2 auStack_74 [2];
  undefined2 auStack_70 [2];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e09c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127cfe0;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar8;
    cRam0141e09c = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uVar8 = UnityEngine.GameObject::Find(0,uVar8,0);
  iVar4 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
  if (iVar4 != 0) {
    return;
  }
  uStack_44 = 0;
  uVar13 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xe),(int)*(short *)(param_1 + 0xe)),0,0,0,
                     0x20);
  uVar12 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0xc)),0,0,0,
                     0x20);
  uVar14 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)),0,0,0
                     ,0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_34,(float)uVar12 / 10.0,(float)uVar13 / 10.0,(float)uVar14 / 10.0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  uVar8 = 0;
  if (iVar4 != 0) {
    unaff_r10 = 0;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    uVar3 = uStack_2c;
    uVar11 = uStack_30;
    if (iVar4 != 0) {
      unaff_r4 = (uint)*(byte *)(param_1 + 0x15);
      uStack_44 = uStack_30;
      uStack_40 = uStack_2c;
      uStack_38 = 0;
      uStack_3c = unaff_r4;
      iVar4 = GameWorld::SpawnEnemy
                        (iVar4,*(undefined1 *)(param_1 + 9),(int)*(short *)(param_1 + 10),uStack_34)
      ;
      cVar1 = '\0';
      if (iVar4 != 0) {
        cVar1 = *(char *)(param_1 + 0x16);
      }
      if (iVar4 != 0 && cVar1 != '\0') {
        func_0x00e97d5c(&uStack_28,8);
        (*(code *)*uStack_24)(uStack_28,1);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance(0,0);
      uVar8 = uVar11;
      unaff_r6 = uVar3;
      if (iVar4 != 0) {
        iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
        if (iVar4 != 0) {
          return;
        }
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
          GameWorld::set_EnemyID(iVar4,(int)*(short *)(param_1 + 10),0);
          return;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  uStack_48 = 0x1b4f9d;
  puStack_64 = puVar2;
  uVar5 = (uint)bRam0141e0a0;
  uStack_60 = unaff_r10;
  iStack_5c = param_1;
  uStack_58 = unaff_r4;
  uStack_54 = uVar8;
  uStack_50 = unaff_r6;
  puStack_4c = auStack_70 + 0x34;
  if (uVar5 == 0) {
    uVar8 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar5 = func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(uint *)PTR_DAT_0127ec64 = uVar5;
  }
  if (iVar9 != 0) {
    uVar5 = *(uint *)(iVar9 + 0x1c);
  }
  if (iVar9 != 0 && uVar5 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(uVar5,0);
    if (iVar6 != 1) {
      return;
    }
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(iVar6,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,0);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar7;
    }
    if (iVar6 != 0 && iVar7 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
      iVar10 = *(int *)(iVar6 + 0xc);
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar7 != 0) {
          UnityEngine.Transform::set_position
                    (iVar7,*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                     *(undefined4 *)(iVar10 + 0x18),0);
          puVar2 = PTR_DAT_0127cb64;
          uVar11 = *(undefined4 *)(iVar9 + 0xc);
          iVar7 = *(int *)(iVar6 + 8);
          auStack_70[0] = *(undefined2 *)(iVar4 + 10);
          uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_70);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = System.String::Concat(0,uVar11,*(undefined4 *)PTR_DAT_0127ec64,uVar8,0);
          if (iVar7 != 0) {
            UnityEngine.Object::set_name(iVar7,uVar8,0);
            RobotEnemy::set_EnemyID(iVar6,(int)*(short *)(iVar4 + 10),0);
            auStack_74[0] = *(undefined2 *)(iVar4 + 10);
            iVar4 = *(int *)(iVar9 + 0x2c);
            uVar8 = func_0x00e91990(*(undefined4 *)puVar2,auStack_74);
            if (iVar4 != 0) {
              func_0x00e97d5c(&uStack_6c,0x21,iVar4);
              (*(code *)*puStack_68)(uStack_6c,uVar8,iVar6);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void EnemySpawnResponse__ProcessRobotLogic (EnemySpawnResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b0f9c

void EnemySpawnResponse::ProcessRobotLogic(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 auStack_30 [2];
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar2 = (uint)bRam0141e0a0;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar2 = func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(uint *)PTR_DAT_0127ec64 = uVar2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_2 + 0x1c);
  }
  if (param_2 != 0 && uVar2 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(uVar2,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(iVar4,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,0);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = iVar5;
    }
    if (iVar4 != 0 && iVar5 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
      iVar6 = *(int *)(iVar4 + 0xc);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar5 != 0) {
          UnityEngine.Transform::set_position
                    (iVar5,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                     *(undefined4 *)(iVar6 + 0x18),0);
          puVar1 = PTR_DAT_0127cb64;
          uVar7 = *(undefined4 *)(param_2 + 0xc);
          iVar5 = *(int *)(iVar4 + 8);
          auStack_2c[0] = *(undefined2 *)(param_1 + 10);
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_2c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127ec64,uVar3,0);
          if (iVar5 != 0) {
            UnityEngine.Object::set_name(iVar5,uVar3,0);
            RobotEnemy::set_EnemyID(iVar4,(int)*(short *)(param_1 + 10),0);
            auStack_30[0] = *(undefined2 *)(param_1 + 10);
            iVar5 = *(int *)(param_2 + 0x2c);
            uVar3 = func_0x00e91990(*(undefined4 *)puVar1,auStack_30);
            if (iVar5 != 0) {
              func_0x00e97d5c(&uStack_28,0x21,iVar5);
              (*(code *)*puStack_24)(uStack_28,uVar3,iVar4);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



