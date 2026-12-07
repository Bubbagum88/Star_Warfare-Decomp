// RobotPlayingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotPlayingState___ctor (RobotPlayingState_o* __this, const MethodInfo* method);
// RVA 0x25c548

void RobotPlayingState::_ctor(void)

{
  return;
}



// void RobotPlayingState__NextState (RobotPlayingState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25c550

void RobotPlayingState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r6;
  undefined4 uVar12;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar13;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  int iStack_17c;
  undefined4 *puStack_178;
  int ****ppppiStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int **ppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar2 = (uint)bRam0141ec48;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar3;
    uVar2 = 1;
    bRam0141ec48 = 1;
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_2 + 0x54);
  }
  puVar5 = &uStack_30;
  if (param_2 == 0 || uVar2 == 0) goto LAB_00260684;
  iVar4 = Timer::Ready(uVar2,0);
  if (iVar4 == 1) {
    Robot::SendInput(param_2);
    if ((*(int *)(param_2 + 0x24) == 0) ||
       (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 0x24),0), iVar4 == 0))
    goto LAB_00260684;
    UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
    if ((*(int *)(param_2 + 0x24) == 0) ||
       (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_2 + 0x24),0), iVar4 == 0))
    goto LAB_00260684;
    unaff_r6 = &uStack_4c;
    unaff_r8 = 0;
    UnityEngine.Transform::get_rotation(unaff_r6,iVar4,0);
    uStack_30 = uStack_4c;
    uStack_2c = uStack_48;
    uStack_28 = uStack_44;
    iStack_24 = uStack_40;
    UnityEngine.Quaternion::ToEuler(&uStack_58,&uStack_30,0);
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_00260684;
    unaff_r10 = TimeManager::get_NetworkTime(*(int *)(param_2 + 0x14),0);
    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    uStack_6c = uStack_58;
    puStack_68 = puStack_54;
    puStack_64 = puStack_50;
    uStack_5c = 0;
    uStack_60 = unaff_r10;
    SendTransformStateRequest::_ctor(unaff_r11,uStack_3c,uStack_38,uStack_34);
    puVar5 = puStack_50;
    unaff_r6 = puStack_54;
    if (*(int *)(param_2 + 8) == 0) goto LAB_00260684;
    NetworkManager::SendRequest(*(int *)(param_2 + 8),unaff_r11,0);
    Robot::SpawnEnemy(param_2);
    if (*(int *)(param_2 + 0x54) == 0) goto LAB_00260684;
    Timer::Do(*(int *)(param_2 + 0x54),0);
  }
  Robot::Move(param_2);
  if (*(int *)(param_2 + 0x14) != 0) {
    TimeManager::RobotLoop(*(int *)(param_2 + 0x14),*(undefined4 *)(param_2 + 8),0);
    Robot::UpdateEnemy(param_2);
    UnityEngine.Random::Range(0,0x42200000,0x42a00000,0);
    return;
  }
LAB_00260684:
  iVar4 = func_0x00e899f0();
  uStack_70 = 0x260689;
  iVar11 = 0x141ec58;
  uStack_8c = unaff_r8;
  uStack_88 = unaff_r10;
  uStack_84 = unaff_r11;
  iStack_80 = param_2;
  puStack_7c = puVar5;
  puStack_78 = unaff_r6;
  piStack_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ec58 == '\0') {
    uVar3 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar3;
    cRam0141ec58 = '\x01';
  }
  if (*(int *)(iVar4 + 0x24) != 0) {
    unaff_r11 = 0;
    puVar5 = (undefined4 *)UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x24),0);
    uVar3 = UnityEngine.Random::Range(0,0,0x168,0);
    uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_bc = 0;
    UnityEngine.Vector3::_ctor(&uStack_98,0,(int)uVar13,0);
    unaff_r10 = uStack_90;
    uStack_bc = uStack_90;
    uStack_b8 = 0;
    UnityEngine.Quaternion::Euler(&uStack_a8,0,uStack_98,uStack_94);
    if (puVar5 != (undefined4 *)0x0) {
      uStack_bc = uStack_9c;
      uStack_b8 = 0;
      UnityEngine.Transform::set_rotation(puVar5,uStack_a8,uStack_a4,uStack_a0);
      unaff_r10 = uStack_9c;
      if (*(int *)(iVar4 + 0x24) != 0) {
        iVar11 = *(int *)(iVar4 + 0x28);
        iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x24),0);
        if ((iVar6 != 0) && (UnityEngine.Transform::get_forward(&uStack_b4,iVar6,0), iVar11 != 0)) {
          *(undefined4 *)(iVar11 + 0x14) = uStack_ac;
          *(undefined8 *)(iVar11 + 0xc) = uStack_b4;
          iVar6 = UnityEngine.Random::Range(0,0,100,0);
          iVar7 = *(int *)(iVar4 + 0x28);
          if (iVar7 != 0) {
            unaff_r6 = (undefined4 *)(uint)(iVar6 < 0x32);
            *(bool *)(iVar7 + 8) = iVar6 < 0x32;
            iVar11 = InputInfo::IsMoving(iVar7,0);
            puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor(puVar5,unaff_r6,iVar11,0);
            if (*(int *)(iVar4 + 8) != 0) {
              NetworkManager::SendRequest(*(int *)(iVar4 + 8),puVar5,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_c0 = 0x2607b9;
  iVar6 = 0x141ec68;
  iStack_d4 = iVar4;
  iStack_d0 = iVar11;
  puStack_cc = puVar5;
  puStack_c8 = unaff_r6;
  ppiStack_c4 = &piStack_74;
  if (cRam0141ec68 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar3;
    cRam0141ec68 = '\x01';
  }
  if (*(int *)(iVar7 + 0x34) != 0) {
    iVar11 = Timer::Ready(*(int *)(iVar7 + 0x34),0);
    if (iVar11 != 1) {
      return;
    }
    if (*(int *)(iVar7 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_dc,0x17);
      iVar11 = (*(code *)*puStack_d8)(uStack_dc);
      if (7 < iVar11) {
        return;
      }
      if (*(int *)(iVar7 + 0x1c) != 0) {
        iVar4 = 0;
        iVar11 = Lobby::get_IsMasterPlayer(*(int *)(iVar7 + 0x1c),0);
        if (iVar11 != 1) {
          return;
        }
        *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
        UnityEngine.Vector3::get_zero(&uStack_e8,0,0);
        unaff_r6 = (undefined4 *)(int)*(short *)(iVar7 + 0x30);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
        uStack_100 = uStack_e0;
        uStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        puStack_fc = unaff_r6;
        EnemySpawnRequest::_ctor(iVar6,0,uStack_e8,uStack_e4);
        if (*(int *)(iVar7 + 8) != 0) {
          NetworkManager::SendRequest(*(int *)(iVar7 + 8),iVar6,0);
          if (*(int *)(iVar7 + 0x34) != 0) {
            Timer::Do(*(int *)(iVar7 + 0x34),0);
            return;
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_104 = 0x260891;
  uVar3 = unaff_r11;
  iStack_120 = iVar4;
  uStack_11c = unaff_r10;
  uStack_118 = unaff_r11;
  iStack_114 = iVar7;
  iStack_110 = iVar6;
  puStack_10c = unaff_r6;
  pppiStack_108 = &ppiStack_c4;
  if (*(int *)(iVar11 + 0x24) != 0) {
    uVar3 = 0;
    iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 0x24),0);
    unaff_r6 = (undefined4 *)UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::get_forward(&uStack_12c,0,0);
    uVar13 = FloatVectorMult(CONCAT44(unaff_r6,unaff_r6),0x40e0000040e00000,2,0x20);
    uStack_16c = uStack_128;
    puStack_168 = puStack_124;
    iStack_164 = 0;
    UnityEngine.Vector3::op_Multiply(&uStack_138,0,(int)uVar13,uStack_12c);
    if (iVar6 != 0) {
      unaff_r10 = 1;
      uStack_16c = 1;
      puStack_168 = (undefined4 *)0x0;
      UnityEngine.Transform::Translate(iVar6,uStack_138,uStack_134,uStack_130);
      if (*(int *)(iVar11 + 0x24) != 0) {
        iVar4 = 0;
        iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 0x24),0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_144,iVar7,0);
          UnityEngine.Vector3::get_zero(&uStack_150,0,0);
          uStack_16c = uStack_150;
          puStack_168 = puStack_14c;
          iStack_164 = iStack_148;
          uStack_160 = 0;
          fVar8 = (float)UnityEngine.Vector3::Distance(0,uStack_144,uStack_140,uStack_13c);
          if (fVar8 <= 20.0) {
            return;
          }
          iVar6 = iStack_148;
          unaff_r6 = puStack_14c;
          if (*(int *)(iVar11 + 0x24) != 0) {
            iVar6 = 0;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 0x24),0);
            UnityEngine.Vector3::get_zero(&uStack_15c,0,0);
            iVar11 = 0;
            if (iVar7 != 0) {
              uStack_16c = 0;
              UnityEngine.Transform::set_position(iVar7,uStack_15c,uStack_158,uStack_154);
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_170 = 0x26097f;
  iStack_18c = iVar4;
  uStack_188 = unaff_r10;
  uStack_184 = uVar3;
  iStack_180 = iVar11;
  iStack_17c = iVar6;
  puStack_178 = unaff_r6;
  ppppiStack_174 = &pppiStack_108;
  if (cRam0141ec5c == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec5c = '\x01';
  }
  if (*(int *)(iVar7 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_194,0x17);
    uVar3 = (*(code *)*puStack_190)(uStack_194);
    uVar12 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar12);
    iVar4 = func_0x00e860a0(uVar12,uVar3);
    if (*(int *)(iVar7 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_194,0x1c);
      iVar11 = (*(code *)*puStack_190)(uStack_194);
      if (iVar11 != 0) {
        func_0x00e97d9c(&uStack_194,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_190)(uStack_194,iVar4,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar4 != 0) {
          uVar2 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar2) {
              return;
            }
            iVar11 = *(int *)(iVar7 + 0x2c);
            if (*(uint *)(iVar4 + 0xc) <= uVar2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar11 == 0) break;
            uVar3 = *(undefined4 *)(iVar4 + 0x10 + uVar2 * 4);
            func_0x00e97d5c(&uStack_194,0x1e,iVar11);
            piVar9 = (int *)(*(code *)*puStack_190)(uStack_194,uVar3);
            if (piVar9 == (int *)0x0) break;
            uVar10 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar9 + 0xa8) < uVar10) ||
                (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar1)) ||
               (piVar9 == (int *)0x0)) break;
            RobotEnemy::Loop(piVar9,iVar7);
            uVar2 = uVar2 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



