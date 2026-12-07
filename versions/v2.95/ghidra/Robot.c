// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Robot__SendInput (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c688

void Robot::SendInput(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  int iStack_110;
  uint uStack_10c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int **ppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar8 = 0x141ec58;
  if (cRam0141ec58 == '\0') {
    uVar2 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar2;
    cRam0141ec58 = '\x01';
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    unaff_r11 = 0;
    unaff_r5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
    uVar2 = UnityEngine.Random::Range(0,0,0x168,0);
    uVar11 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    uStack_28 = 0;
    uStack_2c = 0;
    iStack_24 = 0;
    uStack_50 = 0;
    UnityEngine.Vector3::_ctor(&uStack_2c,0,(int)uVar11,0);
    unaff_r10 = iStack_24;
    uStack_50 = iStack_24;
    uStack_4c = 0;
    UnityEngine.Quaternion::Euler(&uStack_3c,0,uStack_2c,uStack_28);
    if (unaff_r5 != 0) {
      uStack_50 = uStack_30;
      uStack_4c = 0;
      UnityEngine.Transform::set_rotation(unaff_r5,uStack_3c,uStack_38,uStack_34);
      unaff_r10 = uStack_30;
      if (*(int *)(param_1 + 0x24) != 0) {
        iVar8 = *(int *)(param_1 + 0x28);
        iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
        if ((iVar3 != 0) && (UnityEngine.Transform::get_forward(&uStack_48,iVar3,0), iVar8 != 0)) {
          *(undefined4 *)(iVar8 + 0x14) = uStack_40;
          *(undefined8 *)(iVar8 + 0xc) = uStack_48;
          iVar3 = UnityEngine.Random::Range(0,0,100,0);
          iVar4 = *(int *)(param_1 + 0x28);
          if (iVar4 != 0) {
            unaff_r6 = (uint)(iVar3 < 0x32);
            *(bool *)(iVar4 + 8) = iVar3 < 0x32;
            iVar8 = InputInfo::IsMoving(iVar4,0);
            unaff_r5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor(unaff_r5,unaff_r6,iVar8,0);
            if (*(int *)(param_1 + 8) != 0) {
              NetworkManager::SendRequest(*(int *)(param_1 + 8),unaff_r5,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_54 = 0x2607b9;
  iVar3 = 0x141ec68;
  iStack_68 = param_1;
  iStack_64 = iVar8;
  iStack_60 = unaff_r5;
  uStack_5c = unaff_r6;
  piStack_58 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ec68 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar2;
    cRam0141ec68 = '\x01';
  }
  if (*(int *)(iVar4 + 0x34) != 0) {
    iVar8 = Timer::Ready(*(int *)(iVar4 + 0x34),0);
    if (iVar8 != 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_70,0x17);
      iVar8 = (*(code *)*puStack_6c)(uStack_70);
      if (7 < iVar8) {
        return;
      }
      if (*(int *)(iVar4 + 0x1c) != 0) {
        param_1 = 0;
        iVar8 = Lobby::get_IsMasterPlayer(*(int *)(iVar4 + 0x1c),0);
        if (iVar8 != 1) {
          return;
        }
        *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
        UnityEngine.Vector3::get_zero(&uStack_7c,0,0);
        unaff_r6 = (uint)*(short *)(iVar4 + 0x30);
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
        uStack_94 = uStack_74;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_90 = unaff_r6;
        EnemySpawnRequest::_ctor(iVar3,0,uStack_7c,uStack_78);
        if (*(int *)(iVar4 + 8) != 0) {
          NetworkManager::SendRequest(*(int *)(iVar4 + 8),iVar3,0);
          if (*(int *)(iVar4 + 0x34) != 0) {
            Timer::Do(*(int *)(iVar4 + 0x34),0);
            return;
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_98 = 0x260891;
  uVar2 = unaff_r11;
  iStack_b4 = param_1;
  uStack_b0 = unaff_r10;
  uStack_ac = unaff_r11;
  iStack_a8 = iVar4;
  iStack_a4 = iVar3;
  uStack_a0 = unaff_r6;
  ppiStack_9c = &piStack_58;
  if (*(int *)(iVar8 + 0x24) != 0) {
    uVar2 = 0;
    iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x24),0);
    unaff_r6 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::get_forward(&uStack_c0,0,0);
    uVar11 = FloatVectorMult(CONCAT44(unaff_r6,unaff_r6),0x40e0000040e00000,2,0x20);
    uStack_100 = uStack_bc;
    uStack_fc = uStack_b8;
    iStack_f8 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_cc,0,(int)uVar11,uStack_c0);
    if (iVar3 != 0) {
      unaff_r10 = 1;
      uStack_100 = 1;
      uStack_fc = 0;
      UnityEngine.Transform::Translate(iVar3,uStack_cc,uStack_c8,uStack_c4);
      if (*(int *)(iVar8 + 0x24) != 0) {
        param_1 = 0;
        iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x24),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_d8,iVar4,0);
          UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
          uStack_100 = uStack_e4;
          uStack_fc = uStack_e0;
          iStack_f8 = iStack_dc;
          uStack_f4 = 0;
          fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_d8,uStack_d4,uStack_d0);
          if (fVar5 <= 20.0) {
            return;
          }
          iVar3 = iStack_dc;
          unaff_r6 = uStack_e0;
          if (*(int *)(iVar8 + 0x24) != 0) {
            iVar3 = 0;
            iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x24),0);
            UnityEngine.Vector3::get_zero(&uStack_f0,0,0);
            iVar8 = 0;
            if (iVar4 != 0) {
              uStack_100 = 0;
              UnityEngine.Transform::set_position(iVar4,uStack_f0,uStack_ec,uStack_e8);
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_104 = 0x26097f;
  iStack_120 = param_1;
  uStack_11c = unaff_r10;
  uStack_118 = uVar2;
  iStack_114 = iVar8;
  iStack_110 = iVar3;
  uStack_10c = unaff_r6;
  pppiStack_108 = &ppiStack_9c;
  if (cRam0141ec5c == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec5c = '\x01';
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_128,0x17);
    uVar2 = (*(code *)*puStack_124)(uStack_128);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar8 = func_0x00e860a0(uVar9,uVar2);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_128,0x1c);
      iVar3 = (*(code *)*puStack_124)(uStack_128);
      if (iVar3 != 0) {
        func_0x00e97d9c(&uStack_128,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_124)(uStack_128,iVar8,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar8 != 0) {
          uVar10 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar10) {
              return;
            }
            iVar3 = *(int *)(iVar4 + 0x2c);
            if (*(uint *)(iVar8 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) break;
            uVar2 = *(undefined4 *)(iVar8 + 0x10 + uVar10 * 4);
            func_0x00e97d5c(&uStack_128,0x1e,iVar3);
            piVar6 = (int *)(*(code *)*puStack_124)(uStack_128,uVar2);
            if (piVar6 == (int *)0x0) break;
            uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar6 + 0xa8) < uVar7) ||
                (*(int *)(*(int *)(*piVar6 + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
               (piVar6 == (int *)0x0)) break;
            RobotEnemy::Loop(piVar6,iVar4);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__SpawnEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c7b8

void Robot::SpawnEnemy(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int **ppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar8 = 0x141ec68;
  if (cRam0141ec68 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar2;
    cRam0141ec68 = '\x01';
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar3 = Timer::Ready(*(int *)(param_1 + 0x34),0);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_20,0x17);
      iVar3 = (*(code *)*puStack_1c)(uStack_20);
      if (7 < iVar3) {
        return;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        unaff_r8 = 0;
        iVar8 = Lobby::get_IsMasterPlayer(*(int *)(param_1 + 0x1c),0);
        if (iVar8 != 1) {
          return;
        }
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
        unaff_r6 = (int)*(short *)(param_1 + 0x30);
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
        uStack_44 = uStack_24;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iStack_40 = unaff_r6;
        EnemySpawnRequest::_ctor(iVar8,0,uStack_2c,uStack_28);
        if (*(int *)(param_1 + 8) != 0) {
          NetworkManager::SendRequest(*(int *)(param_1 + 8),iVar8,0);
          if (*(int *)(param_1 + 0x34) != 0) {
            Timer::Do(*(int *)(param_1 + 0x34),0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0x260891;
  uStack_64 = unaff_r8;
  piStack_4c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x24) != 0) {
    unaff_r11 = 0;
    iVar8 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x24),0);
    unaff_r6 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::get_forward(&uStack_70,0,0);
    uVar11 = FloatVectorMult(CONCAT44(unaff_r6,unaff_r6),0x40e0000040e00000,2,0x20);
    uStack_b0 = uStack_6c;
    iStack_ac = iStack_68;
    iStack_a8 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_7c,0,(int)uVar11,uStack_70);
    if (iVar8 != 0) {
      unaff_r10 = 1;
      uStack_b0 = 1;
      iStack_ac = 0;
      UnityEngine.Transform::Translate(iVar8,uStack_7c,uStack_78,uStack_74);
      if (*(int *)(iVar3 + 0x24) != 0) {
        unaff_r8 = 0;
        iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x24),0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_88,iVar4,0);
          UnityEngine.Vector3::get_zero(&uStack_94,0,0);
          uStack_b0 = uStack_94;
          iStack_ac = iStack_90;
          iStack_a8 = iStack_8c;
          uStack_a4 = 0;
          fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_88,uStack_84,uStack_80);
          if (fVar5 <= 20.0) {
            return;
          }
          iVar8 = iStack_8c;
          unaff_r6 = iStack_90;
          if (*(int *)(iVar3 + 0x24) != 0) {
            iVar8 = 0;
            iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x24),0);
            UnityEngine.Vector3::get_zero(&uStack_a0,0,0);
            iVar3 = 0;
            if (iVar4 != 0) {
              uStack_b0 = 0;
              UnityEngine.Transform::set_position(iVar4,uStack_a0,uStack_9c,uStack_98);
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_b4 = 0x26097f;
  uStack_d0 = unaff_r8;
  uStack_cc = unaff_r10;
  uStack_c8 = unaff_r11;
  iStack_c4 = iVar3;
  iStack_c0 = iVar8;
  iStack_bc = unaff_r6;
  ppiStack_b8 = &piStack_4c;
  if (cRam0141ec5c == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec5c = '\x01';
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_d8,0x17);
    uVar2 = (*(code *)*puStack_d4)(uStack_d8);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar8 = func_0x00e860a0(uVar9,uVar2);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_d8,0x1c);
      iVar3 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar3 != 0) {
        func_0x00e97d9c(&uStack_d8,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_d4)(uStack_d8,iVar8,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar8 != 0) {
          uVar10 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar10) {
              return;
            }
            iVar3 = *(int *)(iVar4 + 0x2c);
            if (*(uint *)(iVar8 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) break;
            uVar2 = *(undefined4 *)(iVar8 + 0x10 + uVar10 * 4);
            func_0x00e97d5c(&uStack_d8,0x1e,iVar3);
            piVar6 = (int *)(*(code *)*puStack_d4)(uStack_d8,uVar2);
            if (piVar6 == (int *)0x0) break;
            uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar6 + 0xa8) < uVar7) ||
                (*(int *)(*(int *)(*piVar6 + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
               (piVar6 == (int *)0x0)) break;
            RobotEnemy::Loop(piVar6,iVar4);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__Move (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c890

void Robot::Move(int param_1)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar9;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar11;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    unaff_r11 = 0;
    unaff_r5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
    unaff_r6 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::get_forward(&uStack_2c,0,0);
    uVar11 = FloatVectorMult(CONCAT44(unaff_r6,unaff_r6),0x40e0000040e00000,2,0x20);
    uStack_6c = uStack_28;
    uStack_68 = uStack_24;
    iStack_64 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_38,0,(int)uVar11,uStack_2c);
    if (unaff_r5 != 0) {
      unaff_r10 = 1;
      uStack_6c = 1;
      uStack_68 = 0;
      UnityEngine.Transform::Translate(unaff_r5,uStack_38,uStack_34,uStack_30);
      if (*(int *)(param_1 + 0x24) != 0) {
        unaff_r8 = 0;
        iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_position(&uStack_44,iVar2,0);
          UnityEngine.Vector3::get_zero(&uStack_50,0,0);
          uStack_6c = uStack_50;
          uStack_68 = uStack_4c;
          iStack_64 = iStack_48;
          uStack_60 = 0;
          fVar3 = (float)UnityEngine.Vector3::Distance(0,uStack_44,uStack_40,uStack_3c);
          if (fVar3 <= 20.0) {
            return;
          }
          unaff_r5 = iStack_48;
          unaff_r6 = uStack_4c;
          if (*(int *)(param_1 + 0x24) != 0) {
            unaff_r5 = 0;
            iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x24),0);
            UnityEngine.Vector3::get_zero(&uStack_5c,0,0);
            param_1 = 0;
            if (iVar2 != 0) {
              uStack_6c = 0;
              UnityEngine.Transform::set_position(iVar2,uStack_5c,uStack_58,uStack_54);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_70 = 0x26097f;
  uStack_8c = unaff_r8;
  uStack_88 = unaff_r10;
  uStack_84 = unaff_r11;
  iStack_80 = param_1;
  iStack_7c = unaff_r5;
  uStack_78 = unaff_r6;
  iStack_74 = (int)register0x00000054 + -8;
  if (cRam0141ec5c == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec5c = '\x01';
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_94,0x17);
    uVar4 = (*(code *)*puStack_90)(uStack_94);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar5 = func_0x00e860a0(uVar9,uVar4);
    if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_94,0x1c);
      iVar6 = (*(code *)*puStack_90)(uStack_94);
      if (iVar6 != 0) {
        func_0x00e97d9c(&uStack_94,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_90)(uStack_94,iVar5,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar10 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
              return;
            }
            iVar6 = *(int *)(iVar2 + 0x2c);
            if (*(uint *)(iVar5 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar6 == 0) break;
            uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
            func_0x00e97d5c(&uStack_94,0x1e,iVar6);
            piVar7 = (int *)(*(code *)*puStack_90)(uStack_94,uVar4);
            if (piVar7 == (int *)0x0) break;
            uVar8 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar7 + 0xa8) < uVar8) ||
                (*(int *)(*(int *)(*piVar7 + 0x58) + uVar8 * 4 + -4) != *(int *)puVar1)) ||
               (piVar7 == (int *)0x0)) break;
            RobotEnemy::Loop(piVar7,iVar2);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c980

void Robot::UpdateEnemy(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec5c == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec5c = '\x01';
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    iVar3 = func_0x00e860a0(uVar7,uVar2);
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar8 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x2c);
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar4 == 0) break;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,iVar4);
            piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (piVar5 == (int *)0x0) break;
            uVar6 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar1)) ||
               (piVar5 == (int *)0x0)) break;
            RobotEnemy::Loop(piVar5,param_1);
            uVar8 = uVar8 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot___ctor (Robot_o* __this, const MethodInfo* method);
// RVA 0x25cecc

void Robot::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141ec54 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x309);
    *(undefined4 *)PTR_DAT_0127e890 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x44f);
    *(undefined4 *)PTR_DAT_0127f4ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x450);
    *(undefined4 *)PTR_DAT_0127f4f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x451);
    *(undefined4 *)PTR_DAT_0127f4f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x452);
    cRam0141ec54 = '\x01';
    *(undefined4 *)PTR_DAT_0127f4f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127e890;
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  TimeManager::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb14);
  GameApp::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe4);
  Lobby::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  puVar1 = PTR_DAT_0127ccb4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = 3;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ec);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f4);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f0);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f8);
  System.Object::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  System.Object::_ctor(param_1,0);
  if (*(int *)(param_1 + 0x14) != 0) {
    TimeManager::Init(*(int *)(param_1 + 0x14),0);
    if (*(int *)(param_1 + 0x14) != 0) {
      TimeManager::setMaxLoopTimes(*(int *)(param_1 + 0x14),0xffffffff,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        TimeManager::setPeriod(*(int *)(param_1 + 0x14),0x3f800000,0);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x44);
        if (*(int *)(param_1 + 0x34) != 0) {
          Timer::SetTimer(*(int *)(param_1 + 0x34),0x3f800000,0,0);
          if (*(int *)(param_1 + 0x54) != 0) {
            Timer::SetTimer(*(int *)(param_1 + 0x54),0x3e4ccccd,0,0);
            if (*(int *)(param_1 + 0x1c) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x24) = 0;
              return;
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  *(int *)((int)uVar10 + 0x40) = iVar3;
  uVar2 = UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  iVar9 = *(int *)(iVar3 + 0x2c);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_48);
  if (iVar9 != 0) {
    func_0x00e97d5c(&uStack_44,0x1e,iVar9);
    piVar4 = (int *)(*(code *)*puStack_40)(uStack_44,uVar2);
    if (piVar4 != (int *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar4 != (int *)0x0)) {
        UnityEngine.Object::Destroy(0,piVar4[2],0);
        iVar3 = *(int *)(iVar3 + 0x2c);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_4c);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_44,0x25,iVar3);
          (*(code *)*puStack_40)(uStack_44,uVar2);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_74,0x17);
    uVar2 = (*(code *)*puStack_70)(uStack_74);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar9 = func_0x00e860a0(uVar8,uVar2);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_74,0x1c);
      iVar5 = (*(code *)*puStack_70)(uStack_74);
      if (iVar5 != 0) {
        func_0x00e97d9c(&uStack_74,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_70)(uStack_74,iVar9,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar9 != 0) {
          uVar6 = 0;
          while( true ) {
            iVar5 = *(int *)(iVar3 + 0x2c);
            if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar6) break;
            if (*(uint *)(iVar9 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar5 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar9 + 0x10 + uVar6 * 4);
            func_0x00e97d5c(&uStack_74,0x1e,iVar5);
            piVar4 = (int *)(*(code *)*puStack_70)(uStack_74,uVar2);
            if (piVar4 == (int *)0x0) goto LAB_00261454;
            uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar4 + 0xa8) < uVar7) ||
                (*(int *)(*(int *)(*piVar4 + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
               (piVar4 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar4[2],0);
            uVar6 = uVar6 + 1;
          }
          if (iVar5 != 0) {
            func_0x00e97d5c(&uStack_74,0x22,iVar5);
            (*(code *)*puStack_70)(uStack_74);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x25d1c4

void Robot::SetState(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  *(int *)(param_1 + 0x40) = param_2;
  uVar3 = UnityEngine.Time::get_time(0,0);
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 8) = uVar3;
    return;
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar10 = *(int *)((int)uVar11 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar11 >> 0x20);
  auStack_34[0] = uVar1;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar10 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar10);
    piVar5 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar4);
    if (piVar5 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar8 <= *(byte *)(*piVar5 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar5 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar5 != (int *)0x0)) {
        UnityEngine.Object::Destroy(0,piVar5[2],0);
        iVar10 = *(int *)((int)uVar11 + 0x2c);
        auStack_38[0] = uVar1;
        uVar4 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar10 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar10);
          (*(code *)*puStack_2c)(uStack_30,uVar4);
          return;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  puStack_54 = puVar2;
  uStack_58 = uVar3;
  if (cRam0141ec64 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar10 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar3 = (*(code *)*puStack_5c)(uStack_60);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,uVar3);
    if (*(int *)(iVar10 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar10 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar3 = *(undefined4 *)(iVar6 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar5 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar3);
            if (piVar5 == (int *)0x0) goto LAB_00261454;
            uVar9 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar9) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar2)) ||
               (piVar5 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar5[2],0);
            uVar8 = uVar8 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_60,0x22,iVar7);
            (*(code *)*puStack_5c)(uStack_60);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__RemoveEnemy (Robot_o* __this, int16_t enemyID, const MethodInfo* method);
// RVA 0x25d1ec

void Robot::RemoveEnemy(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined2 auStack_2c [2];
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  iVar9 = *(int *)(param_1 + 0x2c);
  auStack_28[0] = (short)param_2;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_28);
  if (iVar9 != 0) {
    func_0x00e97d5c(&uStack_24,0x1e,iVar9);
    piVar3 = (int *)(*(code *)*puStack_20)(uStack_24,uVar2);
    if (piVar3 != (int *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar6 <= *(byte *)(*piVar3 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar3 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar3 != (int *)0x0)) {
        UnityEngine.Object::Destroy(0,piVar3[2],0);
        iVar9 = *(int *)(param_1 + 0x2c);
        auStack_2c[0] = (short)param_2;
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_2c);
        if (iVar9 != 0) {
          func_0x00e97d5c(&uStack_24,0x25,iVar9);
          (*(code *)*puStack_20)(uStack_24,uVar2);
          return;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  puStack_48 = puVar1;
  uStack_4c = param_2;
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar9 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_54,0x17);
    uVar2 = (*(code *)*puStack_50)(uStack_54);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar4 = func_0x00e860a0(uVar8,uVar2);
    if (*(int *)(iVar9 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_54,0x1c);
      iVar5 = (*(code *)*puStack_50)(uStack_54);
      if (iVar5 != 0) {
        func_0x00e97d9c(&uStack_54,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_50)(uStack_54,iVar4,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar4 != 0) {
          uVar6 = 0;
          while( true ) {
            iVar5 = *(int *)(iVar9 + 0x2c);
            if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar6) break;
            if (*(uint *)(iVar4 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar5 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar4 + 0x10 + uVar6 * 4);
            func_0x00e97d5c(&uStack_54,0x1e,iVar5);
            piVar3 = (int *)(*(code *)*puStack_50)(uStack_54,uVar2);
            if (piVar3 == (int *)0x0) goto LAB_00261454;
            uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar3 + 0xa8) < uVar7) ||
                (*(int *)(*(int *)(*piVar3 + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
               (piVar3 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar3[2],0);
            uVar6 = uVar6 + 1;
          }
          if (iVar5 != 0) {
            func_0x00e97d5c(&uStack_54,0x22,iVar5);
            (*(code *)*puStack_50)(uStack_54);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x25d2dc

void Robot::ClearAllEnemies(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    iVar3 = func_0x00e860a0(uVar7,uVar2);
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar4 = *(int *)(param_1 + 0x2c);
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar4 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,iVar4);
            piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (piVar5 == (int *)0x0) goto LAB_00261454;
            uVar6 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar1)) ||
               (piVar5 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar5[2],0);
            uVar8 = uVar8 + 1;
          }
          if (iVar4 != 0) {
            func_0x00e97d5c(&uStack_28,0x22,iVar4);
            (*(code *)*puStack_24)(uStack_28);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



