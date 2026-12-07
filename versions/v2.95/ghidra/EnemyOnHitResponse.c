// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyOnHitResponse___ctor (EnemyOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0434

void EnemyOnHitResponse::_ctor(void)

{
  return;
}



// void EnemyOnHitResponse__ReadData (EnemyOnHitResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b043c

void EnemyOnHitResponse::ReadData(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  undefined *puVar11;
  undefined *unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined2 auStack_5c [2];
  undefined *puStack_58;
  undefined *puStack_54;
  int *piStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined2 auStack_40 [2];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e084 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e084 = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar3 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    iVar6 = BytesBuffer::ReadByte(iVar5,0);
    *(char *)(param_1 + 0x10) = (char)iVar6;
    if (iVar6 == 1) {
      uVar4 = BytesBuffer::ReadInt(iVar5,0);
      *(undefined4 *)(param_1 + 0x14) = uVar4;
      uVar1 = BytesBuffer::ReadBool(iVar5,0);
      *(undefined1 *)(param_1 + 0x18) = uVar1;
      return;
    }
    uVar1 = BytesBuffer::ReadByte(iVar5,0);
    *(undefined1 *)(param_1 + 0x19) = uVar1;
    return;
  }
  iVar5 = func_0x00e899f0();
  iStack_18 = 0x1b44d7;
  bVar12 = cRam0141e088 == '\0';
  piStack_1c = (int *)(auStack_40 + 0x1c);
  if (bVar12) {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141e088 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar11 = PTR_DAT_0127cb14;
  piVar7 = (int *)(uint)bVar12;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    auStack_40[0] = *(undefined2 *)(iVar5 + 10);
    param_2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,param_2,0);
    piVar7 = (int *)0x0;
    if (iVar6 != 0) {
      piVar7 = (int *)GameWorld::GetEnemyByID(iVar6,uVar4,0);
      if (piVar7 != (int *)0x0) {
        iVar6 = Enemy::GetState(piVar7,0);
        unaff_r8 = PTR_DAT_0127cac4;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r8;
        }
        if (iVar6 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
          Enemy::set_HP(piVar7,*(undefined4 *)(iVar5 + 0xc),0);
          iVar6 = Enemy::get_HP(piVar7,0);
          if (0 < iVar6) {
            func_0x00e97d5c(&uStack_3c,0x12,piVar7);
            (*(code *)*puStack_38)(uStack_3c);
            cVar2 = *(char *)(iVar5 + 0x19);
            if (cVar2 == '\x12' || cVar2 == '&') {
              Enemy::SlowDownEffect(piVar7,0);
              cVar2 = *(char *)(iVar5 + 0x19);
            }
            if (cVar2 == '\'') {
              Enemy::SetAimEffect(piVar7,0);
            }
          }
          iVar6 = Enemy::get_HP(piVar7,0);
          puVar9 = PTR_DAT_0127cbe4;
          if (iVar6 == 0) {
            param_2 = *(int *)(iVar5 + 0x14);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = Lobby::GetInstance(0,0);
            if (iVar6 != 0) {
              iVar6 = Lobby::GetChannelID(iVar6,0);
              if (param_2 == iVar6) {
                if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if (((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) ||
                   (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 == 0)) goto LAB_001b4876;
                Player::RecoveryWhenMakeKills(iVar6,0);
              }
              puVar11 = *(undefined **)(iVar5 + 0x14);
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = Lobby::GetInstance(0,0);
              if (iVar6 != 0) {
                puVar9 = (undefined *)Lobby::GetChannelID(iVar6,0);
                if ((puVar11 == puVar9) || (iVar6 = Enemy::IsBoss(piVar7,0), iVar6 == 1)) {
                  iVar6 = Enemy::get_EnemyType(piVar7,0);
                  if ((iVar6 == 0xb) || (iVar6 = Enemy::get_EnemyType(piVar7,0), iVar6 == 0xc)) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
                    if (((uVar10 <= *(byte *)(*piVar7 + 0xa8)) &&
                        (*(int *)(*(int *)(*piVar7 + 0x58) + uVar10 * 4 + -4) ==
                         *(int *)PTR_DAT_0127d6c8)) &&
                       (iVar6 = CoopMantis::GetCoopMantis(piVar7,0), iVar6 != 0)) {
                      iVar6 = CoopMantis::GetCoopMantis(piVar7,0);
                      if (iVar6 == 0) goto LAB_001b4876;
                      iVar6 = Enemy::get_HP(iVar6,0);
                      if (iVar6 == 0) {
                        func_0x00e97d5c(&uStack_3c,0x39,piVar7);
                        (*(code *)*puStack_38)(uStack_3c);
                      }
                    }
                  }
                  else {
                    Enemy::AddCashAndExpToPlayer(piVar7,0);
                  }
                }
                cVar2 = *(char *)(iVar5 + 0x18);
                func_0x00e97d5c(&uStack_3c,0x13,piVar7);
                (*(code *)*puStack_38)(uStack_3c,cVar2 != '\0');
                func_0x00e97d5c(&uStack_3c,0x1f,piVar7);
                (*(code *)*puStack_38)(uStack_3c);
                iVar5 = *(int *)unaff_r8;
                if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar5 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar5 = *(int *)unaff_r8;
                }
                uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
                func_0x00e97d5c(&uStack_3c,0xd,piVar7);
                (*(code *)*puStack_38)(uStack_3c,uVar4);
                return;
              }
            }
            goto LAB_001b4876;
          }
        }
      }
      return;
    }
  }
LAB_001b4876:
  uVar13 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  uStack_44 = 0x1b487b;
  uVar10 = (uint)bRam0141e08c;
  puStack_58 = unaff_r8;
  puStack_54 = puVar11;
  piStack_50 = piVar7;
  iStack_4c = param_2;
  ppiStack_48 = &piStack_1c;
  if (uVar10 == 0) {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar10 = func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(uint *)PTR_DAT_0127ec60 = uVar10;
  }
  if (iVar6 != 0) {
    uVar10 = *(uint *)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && uVar10 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(uVar10,0);
    if ((iVar8 == 1) && (*(int *)(iVar5 + 0xc) < 1)) {
      Robot::RemoveEnemy(iVar6,(int)*(short *)(iVar5 + 10),0);
      auStack_5c[0] = *(undefined2 *)(iVar5 + 10);
      uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_5c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec60,uVar4,0);
      UnityEngine.Debug::Log(0,uVar4,0);
    }
    return;
  }
  func_0x00e899f0();
  return;
}



// void EnemyOnHitResponse__ProcessLogic (EnemyOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b04d8

void EnemyOnHitResponse::ProcessLogic(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined *unaff_r8;
  undefined8 uVar9;
  undefined2 auStack_48 [2];
  undefined *puStack_44;
  undefined *puStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_30;
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e088 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(300);
    unaff_r5 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x136);
    cRam0141e088 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
  }
  puVar8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    auStack_2c[0] = *(undefined2 *)(param_1 + 10);
    unaff_r6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,unaff_r6,0);
    unaff_r5 = (int *)0x0;
    if (iVar3 != 0) {
      unaff_r5 = (int *)GameWorld::GetEnemyByID(iVar3,uVar2,0);
      if (unaff_r5 != (int *)0x0) {
        iVar3 = Enemy::GetState(unaff_r5,0);
        unaff_r8 = PTR_DAT_0127cac4;
        iVar4 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)unaff_r8;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
          Enemy::set_HP(unaff_r5,*(undefined4 *)(param_1 + 0xc),0);
          iVar3 = Enemy::get_HP(unaff_r5,0);
          if (0 < iVar3) {
            func_0x00e97d5c(&uStack_28,0x12,unaff_r5);
            (*(code *)*uStack_24)(uStack_28);
            cVar1 = *(char *)(param_1 + 0x19);
            if (cVar1 == '\x12' || cVar1 == '&') {
              Enemy::SlowDownEffect(unaff_r5,0);
              cVar1 = *(char *)(param_1 + 0x19);
            }
            if (cVar1 == '\'') {
              Enemy::SetAimEffect(unaff_r5,0);
            }
          }
          iVar3 = Enemy::get_HP(unaff_r5,0);
          puVar5 = PTR_DAT_0127cbe4;
          if (iVar3 == 0) {
            unaff_r6 = *(int *)(param_1 + 0x14);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = Lobby::GetInstance(0,0);
            if (iVar3 != 0) {
              iVar3 = Lobby::GetChannelID(iVar3,0);
              if (unaff_r6 == iVar3) {
                if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = GameApp::GetInstance(0,0);
                if (((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
                   (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) goto LAB_001b4876;
                Player::RecoveryWhenMakeKills(iVar3,0);
              }
              puVar8 = *(undefined **)(param_1 + 0x14);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = Lobby::GetInstance(0,0);
              if (iVar3 != 0) {
                puVar5 = (undefined *)Lobby::GetChannelID(iVar3,0);
                if ((puVar8 == puVar5) || (iVar3 = Enemy::IsBoss(unaff_r5,0), iVar3 == 1)) {
                  iVar3 = Enemy::get_EnemyType(unaff_r5,0);
                  if ((iVar3 == 0xb) || (iVar3 = Enemy::get_EnemyType(unaff_r5,0), iVar3 == 0xc)) {
                    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
                    if (((uVar7 <= *(byte *)(*unaff_r5 + 0xa8)) &&
                        (*(int *)(*(int *)(*unaff_r5 + 0x58) + uVar7 * 4 + -4) ==
                         *(int *)PTR_DAT_0127d6c8)) &&
                       (iVar3 = CoopMantis::GetCoopMantis(unaff_r5,0), iVar3 != 0)) {
                      iVar3 = CoopMantis::GetCoopMantis(unaff_r5,0);
                      if (iVar3 == 0) goto LAB_001b4876;
                      iVar3 = Enemy::get_HP(iVar3,0);
                      if (iVar3 == 0) {
                        func_0x00e97d5c(&uStack_28,0x39,unaff_r5);
                        (*(code *)*uStack_24)(uStack_28);
                      }
                    }
                  }
                  else {
                    Enemy::AddCashAndExpToPlayer(unaff_r5,0);
                  }
                }
                cVar1 = *(char *)(param_1 + 0x18);
                func_0x00e97d5c(&uStack_28,0x13,unaff_r5);
                (*(code *)*uStack_24)(uStack_28,cVar1 != '\0');
                func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                (*(code *)*uStack_24)(uStack_28);
                iVar3 = *(int *)unaff_r8;
                if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar3 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar3 = *(int *)unaff_r8;
                }
                uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
                func_0x00e97d5c(&uStack_28,0xd,unaff_r5);
                (*(code *)*uStack_24)(uStack_28,uVar2);
                return;
              }
            }
            goto LAB_001b4876;
          }
        }
      }
      return;
    }
  }
LAB_001b4876:
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  uStack_30 = 0x1b487b;
  uVar7 = (uint)bRam0141e08c;
  puStack_44 = unaff_r8;
  puStack_40 = puVar8;
  piStack_3c = unaff_r5;
  iStack_38 = unaff_r6;
  puStack_34 = auStack_2c + 0x12;
  if (uVar7 == 0) {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar7 = func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(uint *)PTR_DAT_0127ec60 = uVar7;
  }
  if (iVar4 != 0) {
    uVar7 = *(uint *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && uVar7 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(uVar7,0);
    if ((iVar6 == 1) && (*(int *)(iVar3 + 0xc) < 1)) {
      Robot::RemoveEnemy(iVar4,(int)*(short *)(iVar3 + 10),0);
      auStack_48[0] = *(undefined2 *)(iVar3 + 10);
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec60,uVar2,0);
      UnityEngine.Debug::Log(0,uVar2,0);
    }
    return;
  }
  func_0x00e899f0();
  return;
}



// void EnemyOnHitResponse__ProcessRobotLogic (EnemyOnHitResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b087c

void EnemyOnHitResponse::ProcessRobotLogic(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 auStack_1c [2];
  
  uVar1 = (uint)bRam0141e08c;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar1 = func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(uint *)PTR_DAT_0127ec60 = uVar1;
  }
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 0x1c);
  }
  if (param_2 == 0 || uVar1 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Lobby::get_IsMasterPlayer(uVar1,0);
  if ((iVar3 == 1) && (*(int *)(param_1 + 0xc) < 1)) {
    Robot::RemoveEnemy(param_2,(int)*(short *)(param_1 + 10),0);
    auStack_1c[0] = *(undefined2 *)(param_1 + 10);
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec60,uVar2,0);
    UnityEngine.Debug::Log(0,uVar2,0);
  }
  return;
}



