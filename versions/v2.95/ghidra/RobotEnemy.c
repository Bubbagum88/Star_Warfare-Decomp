// RobotEnemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotEnemy___ctor (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x25cb00

int RobotEnemy::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ec4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ec4c = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    UnityEngine.Vector3::_ctor(&uStack_20,0x41366666,0,0x41666666,0);
    *(undefined4 *)(iVar3 + 0x18) = uStack_18;
    *(ulonglong *)(iVar3 + 0x10) = CONCAT44(uStack_1c,uStack_20);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor(&uStack_2c,0x40b00000,0,0xc0133333,0);
    *(undefined4 *)(iVar3 + 0x24) = uStack_24;
    *(ulonglong *)(iVar3 + 0x1c) = CONCAT44(uStack_28,uStack_2c);
    *(int *)(param_1 + 0xc) = iVar3;
    UnityEngine.Vector3::get_zero(&uStack_38,0,0);
    puVar1 = PTR_DAT_0127ccb4;
    *(undefined4 *)(param_1 + 0x18) = uStack_30;
    *(undefined8 *)(param_1 + 0x10) = uStack_38;
    uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
    Timer::_ctor(uVar2,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
    Timer::_ctor(uVar2,0);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    System.Object::_ctor(param_1,0);
    if (*(int *)(param_1 + 0x1c) != 0) {
      Timer::SetTimer(*(int *)(param_1 + 0x1c),0x40a00000,1,0);
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar3 = Timer::SetTimer(*(int *)(param_1 + 0x20),0x3f000000,0,0);
        return iVar3;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (int)*(short *)(iVar3 + 0x40);
}



// int16_t RobotEnemy__get_EnemyID (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x25cc4c

int RobotEnemy::get_EnemyID(int param_1)

{
  return (int)*(short *)(param_1 + 0x40);
}



// void RobotEnemy__set_EnemyID (RobotEnemy_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x25cc54

void RobotEnemy::set_EnemyID(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x40) = param_2;
  return;
}



// void RobotEnemy__Loop (RobotEnemy_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25cc5c

void RobotEnemy::Loop(int param_1,uint param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r6;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar12;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  uint uStack_100;
  undefined4 ***pppuStack_fc;
  undefined4 uStack_f8;
  undefined2 auStack_f4 [2];
  undefined2 auStack_f0 [2];
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  int **ppiStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  int aiStack_b0 [6];
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  uVar11 = 0x141ec50;
  if (cRam0141ec50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1d8);
    *(undefined4 *)PTR_DAT_0127d744 = uVar4;
    cRam0141ec50 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00260ec6;
  iVar5 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
  if (iVar5 == 1) {
    unaff_r6 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x24) = unaff_r6;
    uVar11 = *(uint *)(param_1 + 0xc);
    if (uVar11 == 0) goto LAB_00260ec6;
    uVar6 = *(uint *)(uVar11 + 0xc);
    if (unaff_r6 == uVar6) {
      unaff_r6 = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (uVar6 <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = uVar11 + unaff_r6 * 0xc;
    uVar12 = *(undefined8 *)(iVar5 + 0x10);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined8 *)(param_1 + 0x28) = uVar12;
    if (*(int *)(param_1 + 8) == 0) goto LAB_00260ec6;
    unaff_r6 = *(uint *)(param_1 + 0x28);
    unaff_r11 = *(uint *)(param_1 + 0x2c);
    unaff_r10 = 0;
    uVar11 = *(uint *)(param_1 + 0x30);
    iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
    if (iVar5 == 0) goto LAB_00260ec6;
    UnityEngine.Transform::get_position(&uStack_38,iVar5,0);
    aiStack_b0[3] = uStack_38;
    aiStack_b0[4] = uStack_34;
    aiStack_b0[5] = uStack_30;
    uStack_98 = 0;
    aiStack_b0[2] = uVar11;
    UnityEngine.Vector3::op_Subtraction(&uStack_44,0,unaff_r6,unaff_r11);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(&uStack_50,&uStack_2c,0);
    *(undefined4 *)(param_1 + 0x3c) = uStack_48;
    *(undefined8 *)(param_1 + 0x34) = uStack_50;
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar5 == 0))
    goto LAB_00260ec6;
    iVar5 = UnityEngine.Transform::get_position(&uStack_5c,iVar5,0);
    if (param_2 != 0) {
      iVar5 = *(int *)(param_2 + 0x1c);
    }
    if (param_2 == 0 || iVar5 == 0) goto LAB_00260ec6;
    uStack_84 = *(uint *)(param_1 + 0x28);
    uStack_88 = *(uint *)(param_1 + 0x2c);
    uStack_8c = *(uint *)(param_1 + 0x30);
    uVar1 = *(ushort *)(param_1 + 0x40);
    unaff_r10 = (uint)uVar1;
    unaff_r11 = Lobby::GetChannelID(iVar5,0);
    uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
    unaff_r6 = uStack_8c;
    aiStack_b0[5] = (int)(short)uVar1;
    aiStack_b0[2] = uStack_84;
    aiStack_b0[3] = uStack_88;
    aiStack_b0[4] = uStack_8c;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_98 = unaff_r11;
    EnemyMoveRequest::_ctor(uVar11,uStack_5c,uStack_58,uStack_54);
    if (*(int *)(param_2 + 8) == 0) goto LAB_00260ec6;
    NetworkManager::SendRequest(*(int *)(param_2 + 8),uVar11,0);
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00260ec6;
    Timer::Do(*(int *)(param_1 + 0x1c),0);
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_00260ec6;
  iVar5 = Timer::Ready(*(int *)(param_1 + 0x20),0);
  if (iVar5 == 1) {
    uStack_84 = param_2;
    if ((*(int *)(param_1 + 8) == 0) ||
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar5 == 0))
    goto LAB_00260ec6;
    UnityEngine.Transform::get_position(&uStack_68,iVar5,0);
    unaff_r6 = *(uint *)(param_1 + 0x28);
    unaff_r10 = *(uint *)(param_1 + 0x2c);
    unaff_r11 = *(uint *)(param_1 + 0x30);
    param_2 = (uint)*(short *)(param_1 + 0x40);
    uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    aiStack_b0[2] = unaff_r6;
    aiStack_b0[3] = unaff_r10;
    aiStack_b0[4] = unaff_r11;
    aiStack_b0[5] = param_2;
    EnemyMoveRequest::_ctor(uVar11,uStack_68,uStack_64,uStack_60);
    iVar5 = 0;
    if (uStack_84 != 0) {
      iVar5 = *(int *)(uStack_84 + 8);
    }
    if (uStack_84 == 0 || iVar5 == 0) goto LAB_00260ec6;
    NetworkManager::SendRequest(iVar5,uVar11,0);
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_00260ec6;
    Timer::Do(*(int *)(param_1 + 0x20),0);
  }
  if (*(int *)(param_1 + 8) != 0) {
    unaff_r6 = 0;
    iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
    aiStack_b0[2] = *(undefined4 *)(param_1 + 0x3c);
    aiStack_b0[3] = 0x40800000;
    aiStack_b0[4] = 0;
    UnityEngine.Vector3::op_Multiply
              (&uStack_74,0,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
    aiStack_b0[3] = UnityEngine.Time::get_deltaTime(0,0);
    aiStack_b0[2] = uStack_6c;
    aiStack_b0[4] = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_80,0,uStack_74,uStack_70);
    uVar11 = 0;
    if (iVar5 != 0) {
      aiStack_b0[2] = 0;
      aiStack_b0[3] = 0;
      UnityEngine.Transform::Translate(iVar5,uStack_80,uStack_7c,uStack_78);
      return;
    }
  }
LAB_00260ec6:
  iVar5 = func_0x00e899f0();
  aiStack_b0[1] = 0x260ecb;
  iStack_bc = param_1;
  uStack_b8 = uVar11;
  uStack_b4 = unaff_r6;
  aiStack_b0[0] = (int)register0x00000054 + -8;
  if (cRam0141ec54 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x309);
    *(undefined4 *)PTR_DAT_0127e890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x44f);
    *(undefined4 *)PTR_DAT_0127f4ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x450);
    *(undefined4 *)PTR_DAT_0127f4f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x451);
    *(undefined4 *)PTR_DAT_0127f4f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x452);
    cRam0141ec54 = '\x01';
    *(undefined4 *)PTR_DAT_0127f4f8 = uVar4;
  }
  puVar3 = PTR_DAT_0127c380;
  iVar7 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127e890;
  *(undefined4 *)(iVar5 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar3);
  TimeManager::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x14) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb14);
  GameApp::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x18) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe4);
  Lobby::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x1c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x24) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x28) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  puVar3 = PTR_DAT_0127ccb4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x34) = uVar4;
  *(undefined4 *)(iVar5 + 0x3c) = 3;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ec);
  System.Object::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f4);
  System.Object::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x48) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f0);
  System.Object::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f8);
  System.Object::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x50) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(iVar5 + 0x54) = uVar4;
  System.Object::_ctor(iVar5,0);
  if (*(int *)(iVar5 + 0x14) != 0) {
    TimeManager::Init(*(int *)(iVar5 + 0x14),0);
    if (*(int *)(iVar5 + 0x14) != 0) {
      TimeManager::setMaxLoopTimes(*(int *)(iVar5 + 0x14),0xffffffff,0);
      if (*(int *)(iVar5 + 0x14) != 0) {
        TimeManager::setPeriod(*(int *)(iVar5 + 0x14),0x3f800000,0);
        *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0x44);
        if (*(int *)(iVar5 + 0x34) != 0) {
          Timer::SetTimer(*(int *)(iVar5 + 0x34),0x3f800000,0,0);
          if (*(int *)(iVar5 + 0x54) != 0) {
            Timer::SetTimer(*(int *)(iVar5 + 0x54),0x3e4ccccd,0,0);
            if (*(int *)(iVar5 + 0x1c) != 0) {
              *(undefined1 *)(*(int *)(iVar5 + 0x1c) + 0x24) = 0;
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_c0 = 0x2611c3;
  *(int *)((int)uVar12 + 0x40) = iVar7;
  iStack_c8 = iVar5;
  piStack_c4 = aiStack_b0;
  uVar8 = UnityEngine.Time::get_time(0,0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar8;
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  uStack_cc = 0x2611eb;
  puStack_d4 = puVar3;
  uStack_dc = 0;
  uStack_e4 = param_2;
  uStack_e0 = unaff_r10;
  uStack_d8 = uVar4;
  ppiStack_d0 = &piStack_c4;
  if (cRam0141ec60 == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec60 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb64;
  uVar11 = *(uint *)(iVar5 + 0x2c);
  uVar2 = (undefined2)((ulonglong)uVar12 >> 0x20);
  auStack_f0[0] = uVar2;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_f0);
  if (uVar11 != 0) {
    func_0x00e97d5c(&uStack_ec,0x1e,uVar11);
    piVar9 = (int *)(*(code *)*puStack_e8)(uStack_ec,uVar4);
    if (piVar9 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(*piVar9 + 0xa8);
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar6 <= uVar11) &&
          (*(int *)(*(int *)(*piVar9 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar9 != (int *)0x0)) {
        UnityEngine.Object::Destroy(0,piVar9[2],0);
        iVar7 = *(int *)(iVar5 + 0x2c);
        auStack_f4[0] = uVar2;
        uVar4 = func_0x00e91990(*(undefined4 *)puVar3,auStack_f4);
        iVar5 = 0;
        if (iVar7 != 0) {
          func_0x00e97d5c(&uStack_ec,0x25,iVar7);
          (*(code *)*puStack_e8)(uStack_ec,uVar4);
          return;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_f8 = 0x2612dd;
  puStack_110 = puVar3;
  uStack_114 = uVar8;
  uStack_10c = unaff_r11;
  uStack_108 = uVar4;
  iStack_104 = iVar5;
  uStack_100 = uVar11;
  pppuStack_fc = &ppiStack_d0;
  if (cRam0141ec64 == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar7 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_11c,0x17);
    uVar4 = (*(code *)*puStack_118)(uStack_11c);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar5 = func_0x00e860a0(uVar8,uVar4);
    if (*(int *)(iVar7 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_11c,0x1c);
      iVar10 = (*(code *)*puStack_118)(uStack_11c);
      if (iVar10 != 0) {
        func_0x00e97d9c(&uStack_11c,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_118)(uStack_11c,iVar5,0);
        puVar3 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar11 = 0;
          while( true ) {
            iVar10 = *(int *)(iVar7 + 0x2c);
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar11) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar10 == 0) goto LAB_00261454;
            uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar11 * 4);
            func_0x00e97d5c(&uStack_11c,0x1e,iVar10);
            piVar9 = (int *)(*(code *)*puStack_118)(uStack_11c,uVar4);
            if (piVar9 == (int *)0x0) goto LAB_00261454;
            uVar6 = (uint)*(byte *)(*(int *)puVar3 + 0xa8);
            if (((*(byte *)(*piVar9 + 0xa8) < uVar6) ||
                (*(int *)(*(int *)(*piVar9 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar3)) ||
               (piVar9 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar9[2],0);
            uVar11 = uVar11 + 1;
          }
          if (iVar10 != 0) {
            func_0x00e97d5c(&uStack_11c,0x22,iVar10);
            (*(code *)*puStack_118)(uStack_11c);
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



