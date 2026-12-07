// JoinRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void JoinRoomResponse___ctor (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a93c0

void JoinRoomResponse::_ctor(void)

{
  return;
}



// void JoinRoomResponse__ReadData (JoinRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a93c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * JoinRoomResponse::ReadData(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  undefined *puVar18;
  int *piVar19;
  undefined *puVar20;
  int iVar21;
  uint uVar22;
  undefined *extraout_r2;
  int *extraout_r3;
  char *pcVar23;
  undefined4 unaff_r8;
  undefined *puVar24;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar25;
  double dVar26;
  undefined1 auStack_130 [4];
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  undefined *puStack_10c;
  int iStack_108;
  code **ppcStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  code *pcStack_90;
  undefined4 uStack_8c;
  code *pcStack_88;
  undefined *puStack_84;
  char *pcStack_80;
  undefined *puStack_7c;
  undefined4 **ppuStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141df0c == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    cRam0141df0c = '\x01';
  }
  iVar8 = func_0x00e919f4(uVar7);
  BytesBuffer::_ctor(iVar8,param_2,0);
  if (iVar8 != 0) {
    uVar3 = BytesBuffer::ReadShort(iVar8,0);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar2 = BytesBuffer::ReadByte(iVar8,0);
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    if (*(short *)(param_1 + 10) == -1) {
      return (int *)&UNK_0000ffff;
    }
    uVar2 = BytesBuffer::ReadByte(iVar8,0);
    *(undefined1 *)(param_1 + 0xd) = uVar2;
    uVar2 = BytesBuffer::ReadByte(iVar8,0);
    *(undefined1 *)(param_1 + 0xe) = uVar2;
    uVar3 = BytesBuffer::ReadShort(iVar8,0);
    *(undefined2 *)(param_1 + 0x10) = uVar3;
    uVar2 = BytesBuffer::ReadByte(iVar8,0);
    *(undefined1 *)(param_1 + 0x12) = uVar2;
    piVar9 = (int *)BytesBuffer::ReadByte(iVar8,0);
    *(char *)(param_1 + 0x13) = (char)piVar9;
    return piVar9;
  }
  iVar10 = func_0x00e899f0();
  uStack_18 = 0x1ad473;
  iStack_28 = param_1;
  iStack_24 = iVar8;
  puStack_20 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141df10 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
    uVar7 = func_0x00e8f1d0(0x449);
    cRam0141df10 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea94 = uVar7;
  }
  iVar8 = *(int *)PTR_DAT_0127cbe4;
  if (*(short *)(iVar10 + 10) != -1) {
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar25 = Lobby::GetInstance(0,0);
    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar7 = 0;
    if ((int)uVar25 != 0) {
      Lobby::set_IsMasterPlayer((int)uVar25,0,0);
      uVar25 = Lobby::GetInstance(0,0);
      uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar7 = 0;
      if ((int)uVar25 != 0) {
        Lobby::SetCurrentRoomID((int)uVar25,(int)*(short *)(iVar10 + 10),0);
        uVar25 = Lobby::GetInstance(0,0);
        uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar7 = 0;
        if ((int)uVar25 != 0) {
          Lobby::SetCurrentRoomMapID((int)uVar25,*(undefined1 *)(iVar10 + 0xc),0);
          puVar20 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar25 = GameApp::GetInstance(0,0);
          uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar7 = 0;
          if ((int)uVar25 != 0) {
            uVar25 = GameApp::GetGameMode((int)uVar25,0);
            uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar7 = 0;
            if ((int)uVar25 != 0) {
              GameMode::set_ModePlay((int)uVar25,*(undefined1 *)(iVar10 + 0xd),0);
              uVar25 = Lobby::GetInstance(0,0);
              uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uVar7 = 0;
              if ((int)uVar25 != 0) {
                Lobby::set_WinCondition((int)uVar25,*(undefined1 *)(iVar10 + 0xe),0);
                uVar25 = Lobby::GetInstance(0,0);
                uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                uVar7 = 0;
                if ((int)uVar25 != 0) {
                  Lobby::set_WinValue((int)uVar25,(int)*(short *)(iVar10 + 0x10),0);
                  uVar25 = Lobby::GetInstance(0,0);
                  uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  uVar7 = 0;
                  if ((int)uVar25 != 0) {
                    Lobby::set_AutoBalance((int)uVar25,*(undefined1 *)(iVar10 + 0x12),0);
                    uVar25 = Lobby::GetInstance(0,0);
                    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                    uVar7 = 0;
                    if ((int)uVar25 != 0) {
                      Lobby::set_CurrentSeatID((int)uVar25,*(undefined1 *)(iVar10 + 0x13),0);
                      uVar25 = Lobby::GetInstance(0,0);
                      uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                      uVar7 = 0;
                      if ((int)uVar25 != 0) {
                        uVar25 = Lobby::GetVSClock((int)uVar25,0);
                        uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                        uVar7 = 0;
                        if ((int)uVar25 != 0) {
                          VSClock::SetTotalGameSeconds
                                    ((int)uVar25,*(short *)(iVar10 + 0x10) * 0x3c,0);
                          iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
                          uVar25 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
                          uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                          if ((int)uVar25 == 1) {
                            uVar7 = 1;
                            if (iVar8 == 0) goto LAB_001ad7de;
                            iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (iVar8,*(undefined4 *)PTR_DAT_0127e7b4);
                            uVar25 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
                            uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                            if ((int)uVar25 == 1) {
                              uVar7 = 1;
                              if (iVar8 == 0) goto LAB_001ad7de;
                              MultiMenuScript::GotoReadyGame(iVar8,0);
                            }
                          }
                          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar25 = GameApp::GetInstance(0,0);
                          uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                          uVar7 = 0;
                          if ((int)uVar25 != 0) {
                            uVar25 = GameApp::GetGameMode((int)uVar25,0);
                            uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
                            uVar7 = 0;
                            if ((int)uVar25 != 0) {
                              uStack_2c = GameMode::get_ModePlay((int)uVar25,0);
                              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&uStack_2c);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              uVar7 = System.String::Concat
                                                (0,*(undefined4 *)PTR_DAT_0127ea94,uVar7,0);
                              piVar9 = (int *)UnityEngine.Debug::Log(0,uVar7,0);
                              return piVar9;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001ad7de:
    piVar9 = (int *)func_0x00e899f0(uVar7,uVar11);
    return piVar9;
  }
  if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar25 = Lobby::GetInstance(0,0);
  uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar7 = 0;
  if ((int)uVar25 == 0) goto LAB_001ad7de;
  Lobby::SetCurrentRoomID((int)uVar25,0xffffffff,0);
  iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
  uVar25 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int *)uVar25 != (int *)0x1) {
    return (int *)uVar25;
  }
  uVar7 = 1;
  if (iVar8 == 0) goto LAB_001ad7de;
  iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar8,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar25 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int *)uVar25 != (int *)0x1) {
    return (int *)uVar25;
  }
  uVar7 = 1;
  if (iVar8 == 0) goto LAB_001ad7de;
  iVar8 = *(int *)(iVar8 + 0x38);
  if (iVar8 == 0) {
    return (int *)0x0;
  }
  if (*(int *)(iVar8 + 0x58) != 0) {
    func_0x00e97d5c(&iStack_24,0xd);
    piVar9 = (int *)(*(code *)*puStack_20)(iStack_24);
    return piVar9;
  }
  uVar25 = func_0x00e899f0(iVar8,0);
  piVar9 = (int *)((ulonglong)uVar25 >> 0x20);
  iVar8 = (int)uVar25;
  iStack_28 = 0x1f5c87;
  puStack_4c = (undefined4 *)unaff_d8;
  uStack_48 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar23 = &cRam0141e46c;
  if (cRam0141e46c == '\0') {
    uVar7 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c1);
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
  }
  puVar20 = PTR_DAT_0127e7f0;
  piVar16 = (int *)PTR_DAT_0127cbe4;
  puStack_58 = (undefined *)0x0;
  uStack_5c = 0;
  if (piVar9 == *(int **)(iVar8 + 0x10)) {
LAB_001f5ed0:
    puVar20 = PTR_DAT_0127ee58;
    uVar7 = *(undefined4 *)(iVar8 + 8);
    iVar10 = func_0x001ce94c(uVar7,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar10 != 0) {
      func_0x001ce94c(uVar7,*(undefined4 *)puVar20);
      MultiMenuScript::Logout();
      uVar7 = *(undefined4 *)(iVar8 + 8);
      iVar10 = func_0x001ce94c(uVar7,*(undefined4 *)puVar20);
      if (iVar10 != 0) {
        uVar7 = func_0x001ce94c(uVar7,*(undefined4 *)puVar20);
        func_0x00e97d5c(&uStack_54,7,uVar7);
        (**(code **)pcStack_50)(uStack_54);
        piVar9 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
        return piVar9;
      }
    }
  }
  else if (piVar9 == *(int **)(iVar8 + 0x1c)) {
    iVar10 = AudioManager::GetInstance(0,0);
    puVar20 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar10 != 0) &&
       (AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0),
       *(int *)(iVar8 + 0x44) != 0)) goto LAB_001f5f88;
  }
  else if (piVar9 == *(int **)(iVar8 + 0x44)) {
    iVar10 = AudioManager::GetInstance(0,0);
    puVar20 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar10 != 0) {
      AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
      if (extraout_r2 == (undefined *)0x0) {
        if (*(int *)(iVar8 + 0x58) == 0) goto LAB_001f6308;
        NetLoadingUI::Show(*(int *)(iVar8 + 0x58),10);
        *(undefined1 *)(iVar8 + 0x90) = 1;
      }
      if (*(int *)(iVar8 + 0x44) == 0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar8 = func_0x00e899f0();
        uStack_8c = 0x1f715b;
        iVar8 = *(int *)(iVar8 + 0x34);
        pcStack_90 = (code *)&uStack_2c;
        if (iVar8 == 0) {
          iVar8 = func_0x00e899f0();
        }
        uStack_128 = *(undefined4 *)(iVar8 + 0x1c);
        System.Threading.Monitor::Enter(0,uStack_128,0);
        iVar10 = *(int *)(iVar8 + 0x14);
        iStack_108 = _DAT_001a3a90 + 0x1a39c0;
        puStack_10c = PTR____gxx_personality_sj0_0127c070;
        iStack_100 = (_DAT_001a3a94 | 1) + 0x1a39d6;
        ppcStack_104 = &pcStack_90;
        puStack_fc = auStack_130;
        __Unwind_SjLj_Register(auStack_124);
        if (iVar10 != 0) {
          uStack_120 = 1;
          iStack_12c = iVar8;
          Connection::Close(iVar10);
          iVar8 = iStack_12c;
        }
        *(undefined4 *)(iVar8 + 0x14) = 0;
        iVar6 = *(int *)(iVar8 + 0x34);
        iVar10 = 0;
        if (iVar6 != 0) {
          iVar10 = *(int *)(iVar6 + 8);
        }
        if (iVar6 != 0 && iVar10 != 0) {
          uStack_120 = 2;
          iStack_12c = iVar8;
          SynQueue::clear();
          iVar8 = iStack_12c;
        }
        iVar10 = *(int *)(iVar8 + 0x38);
        iVar8 = 0;
        if (iVar10 != 0) {
          iVar8 = *(int *)(iVar10 + 8);
        }
        if (iVar10 != 0 && iVar8 != 0) {
          uStack_120 = 3;
          SynQueue::clear();
        }
        uStack_120 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_128,0);
        piVar9 = (int *)__Unwind_SjLj_Unregister(auStack_124);
        return piVar9;
      }
LAB_001f5ff4:
      uVar7 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&uStack_54,uVar7);
      piVar9 = (int *)(**(code **)pcStack_50)(uStack_54);
      return piVar9;
    }
  }
  else if (piVar9 == *(int **)(iVar8 + 0x20)) {
    iVar10 = AudioManager::GetInstance(0,0);
    puVar20 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar10 != 0) {
      AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
      piVar16 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = Lobby::GetInstance(0,0);
      if (iVar10 != 0) {
        pcVar23 = (char *)Lobby::GetRoomList(iVar10,0);
        piVar9 = *(int **)(iVar8 + 0x40);
        if (piVar9 != (int *)0x0) {
          iVar10 = piVar9[0x16];
          if (iVar10 == -1) {
            return piVar9;
          }
          if (pcVar23 != (char *)0x0) {
            func_0x00e97d5c(&uStack_54,0x14,pcVar23);
            piVar17 = (int *)(**(code **)pcStack_50)(uStack_54);
            piVar9 = (int *)PTR_DAT_0127cb14;
            if ((int)piVar17 <= iVar10) {
              return piVar17;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
              uVar25 = UserState::GetRank(iVar10,0);
              iVar10 = (int)((ulonglong)uVar25 >> 0x20);
              iVar6 = (int)uVar25;
              if (iVar6 != 0) {
                iVar10 = *(int *)(iVar8 + 0x40);
              }
              if (iVar6 != 0 && iVar10 != 0) {
                puVar24 = (undefined *)(uint)*(byte *)(iVar6 + 0x10);
                uVar7 = *(undefined4 *)(iVar10 + 0x58);
                func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                iVar10 = (**(code **)pcStack_50)(uStack_54,uVar7);
                if (iVar10 != 0) {
                  puVar20 = (undefined *)Room::getMinJoinRankID(iVar10,0);
                  if (puVar24 < puVar20) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = UIConstant::GetMessage(0,0x21,0);
                    if (iVar10 != 0) {
                      uVar7 = System.String::Replace
                                        (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                         *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar20 = PTR_DAT_0127e7f0;
                      iVar6 = *(int *)(iVar8 + 0x94);
                      iVar10 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar20;
                      }
                      if (iVar6 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar6,uVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x16));
                        if (*(int *)(iVar8 + 0x94) == 0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (*(int *)(iVar8 + 0x40) != 0) {
                      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                      func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                      iVar10 = (**(code **)pcStack_50)(uStack_54,uVar7);
                      if (iVar10 != 0) {
                        puVar20 = (undefined *)Room::getMaxJoinRankID(iVar10,0);
                        if (puVar20 < puVar24) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = UIConstant::GetMessage(0,0x22,0);
                          if (iVar10 != 0) {
                            uVar7 = System.String::Replace
                                              (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                               *(undefined4 *)PTR_DAT_0127c910,0);
                            puVar20 = PTR_DAT_0127e7f0;
                            iVar6 = *(int *)(iVar8 + 0x94);
                            iVar10 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar20;
                            }
                            if (iVar6 != 0) {
                              MessageBoxUI::CreateConfirm
                                        (iVar6,uVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c)
                                         ,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x16));
                              if (*(int *)(iVar8 + 0x94) == 0) {
                                piVar16 = (int *)func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (*(int *)(iVar8 + 0x40) != 0) {
                          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                          func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                          iVar10 = (**(code **)pcStack_50)(uStack_54,uVar7);
                          if (iVar10 != 0) {
                            iVar10 = Room::isHasPassword(iVar10,0);
                            if (iVar10 != 1) goto LAB_001f679c;
                            iVar6 = *(int *)(iVar8 + 8);
                            iVar10 = 0;
                            if (iVar6 != 0) {
                              iVar10 = *(int *)(iVar6 + 0x24);
                            }
                            if ((iVar6 != 0 && iVar10 != 0) &&
                               (UIManager::SetEnable(iVar10,0,0), *(int *)(iVar8 + 0x48) != 0)) {
                              PasswordUI::Init();
                              if (*(int *)(iVar8 + 0x48) == 0) {
                                iVar10 = func_0x00e899f0();
LAB_001f6764:
                                piVar9 = (int *)UIListRoom::SetSelection(iVar10,piVar9,0);
                                return piVar9;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (piVar9 == *(int **)(iVar8 + 0x28)) {
LAB_001f61d6:
    iVar10 = AudioManager::GetInstance(0,0);
    puVar20 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar10 != 0) {
      AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        uVar7 = GameApp::GetUserState(iVar10,0);
        uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(uVar11,uVar7,0);
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
          NetworkManager::SendRequest(iVar10,uVar11,0);
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) &&
             ((iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0 &&
              (iVar10 = UserState::GetRank(iVar10,0), iVar10 != 0)))) {
            uVar2 = *(undefined1 *)(iVar10 + 0x10);
            iVar10 = TimeManager::GetInstance(0,0);
            if (iVar10 != 0) {
              sVar4 = *(short *)(iVar10 + 0x18);
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(uVar7,uVar2,(int)sVar4,0);
              iVar10 = GameApp::GetInstance(0,0);
              if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                NetworkManager::SendRequest(iVar10,uVar7,0);
                puVar20 = *(undefined **)(iVar8 + 0x58);
                if (puVar20 != (undefined *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar8 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar8 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar8;
                    cRam0141e4a8 = '\x01';
                  }
                  *(undefined4 *)(puVar20 + 0x60) = 5;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now((int)register0x00000054 + -0x44,0,0);
                  *(undefined4 *)(puVar20 + 0x5c) = unaff_r11;
                  *(ulonglong *)(puVar20 + 0x54) = CONCAT44(unaff_r10,unaff_r8);
                  iVar10 = *(int *)(puVar20 + 0x3c);
                  iVar8 = 0;
                  if (iVar10 != 0) {
                    iVar8 = *(int *)(iVar10 + 0x24);
                  }
                  if (iVar10 != 0 && iVar8 != 0) {
                    UIManager::SetEnable(iVar8,0,0);
                    UIControl::set_Visible(puVar20,1,0);
                    UIControl::set_Enable(puVar20,1,0);
                    piVar9 = (int *)UIPanelX::Show(puVar20,0);
                    return piVar9;
                  }
                  iVar8 = func_0x00e899f0();
                  uStack_48 = 0x1e527f;
                  pcStack_50 = &cRam0141e4a8;
                  uStack_54 = 5;
                  pcVar23 = &cRam0141e3a0;
                  puStack_58 = puVar20;
                  puStack_4c = &uStack_2c;
                  if (cRam0141e3a0 == '\0') {
                    uVar7 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                    uVar7 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
                    uVar7 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
                    uVar7 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                    uVar7 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
                    uVar7 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
                    uVar7 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
                  }
                  puVar24 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 != 0) {
                    pcVar23 = (char *)GameApp::GetNetworkManagerIAP(iVar10,0);
                    if (pcVar23 != (char *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pcVar23,0);
                    }
                    puVar20 = PTR_DAT_0127e7d4;
                    iVar10 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar20;
                    }
                    if ((*(char *)(*(int *)(iVar10 + 0x50) + 0x1c) != '\0') &&
                       (pcVar23 != (char *)0x0)) {
                      IAPUI::UpdatePrice(iVar8);
                    }
                    UIPanelX::Update(iVar8,0);
                    iVar10 = Res2DManager::GetInstance(0,0);
                    if (iVar10 != 0) {
                      pcVar23 = *(char **)(iVar10 + 0x1c);
                    }
                    if (iVar10 != 0 && pcVar23 != (char *)0x0) {
                      if (*(uint *)(pcVar23 + 0xc) < 0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar10 = *(int *)puVar24;
                      uVar7 = *(undefined4 *)(pcVar23 + 0x54);
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0))
                      {
                        uVar22 = UserState::GetMithril(iVar10,0);
                        iVar10 = GameApp::GetInstance(0,0);
                        if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)
                           ) {
                          uVar11 = UserState::GetCash(iVar10,0);
                          iVar10 = *(int *)(iVar8 + 0x74);
                          if (iVar10 != 0) {
                            uStack_68 = uVar11;
                            uVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_68);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar11 = System.String::Format
                                               (0,*(undefined4 *)PTR_DAT_0127f0ac,uVar11,0);
                            uVar11 = System.String::Concat
                                               (0,*(undefined4 *)PTR_DAT_0127f0a8,uVar11,0);
                            uStack_70 = 0;
                            UINumeric::SetNumeric(iVar10,uVar7,1,uVar11);
                          }
                          iVar10 = *(int *)(iVar8 + 0x70);
                          if (iVar10 != 0) {
                            uStack_6c = uVar22;
                            uVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar11 = System.String::Format
                                               (0,*(undefined4 *)PTR_DAT_0127f0ac,uVar11,0);
                            uVar11 = System.String::Concat
                                               (0,*(undefined4 *)PTR_DAT_0127f0f0,uVar11,0);
                            uStack_70 = 0;
                            UINumeric::SetNumeric(iVar10,uVar7,1,uVar11);
                          }
                          piVar9 = (int *)IAPUI::GetPurchaseStatus(iVar8);
                          return piVar9;
                        }
                      }
                    }
                  }
                  iVar8 = func_0x00e899f0();
                  uStack_74 = 0x1e554b;
                  puStack_7c = puVar24;
                  puStack_84 = puVar20;
                  pcStack_80 = pcVar23;
                  ppuStack_78 = &puStack_4c;
                  if (cRam0141e3a4 == '\0') {
                    uVar7 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
                    uVar7 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar20 = PTR_DAT_0127e7d4;
                  iVar10 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar20;
                  }
                  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x18) == 9) {
                    return (int *)0x9;
                  }
                  iVar10 = IAP::purchaseStatus(0,0,0);
                  if (iVar10 == 0) {
                    return (int *)0x0;
                  }
                  if (iVar10 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 == 0) goto LAB_001e569c;
                    iVar10 = GameApp::GetUserState(iVar10,0);
                    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar10 == 0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18),0);
                    *(undefined4 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar8 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(&uStack_8c,0xd);
                    (**(code **)pcStack_88)(uStack_8c);
                    if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_001e569c;
                    iVar10 = *(int *)(*(int *)(iVar8 + 0x3c) + 0x24);
                    if (iVar10 != 0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar10 = *(int *)puVar20;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar20;
                  }
                  *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar8 + 0x78) != 0) {
                    func_0x00e97d5c(&uStack_8c,0xd);
                    (**(code **)pcStack_88)(uStack_8c);
                    iVar8 = *(int *)(iVar8 + 0x3c);
                    iVar10 = 0;
                    if (iVar8 != 0) {
                      iVar10 = *(int *)(iVar8 + 0x24);
                    }
                    if (iVar8 != 0 && iVar10 != 0) {
LAB_001e5690:
                      piVar9 = (int *)UIManager::SetEnable(iVar10,0,0);
                      return piVar9;
                    }
                  }
LAB_001e569c:
                  uVar25 = func_0x00e899f0();
                  iVar8 = (int)uVar25;
                  pcStack_90 = LoadingUI::_ctor + 1;
                  piVar9 = (int *)System.Object::_ctor(iVar8,0);
                  *(int *)(iVar8 + 8) = (int)((ulonglong)uVar25 >> 0x20);
                  *(undefined1 *)(iVar8 + 0x10) = 0;
                  return piVar9;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (piVar9 == *(int **)(iVar8 + 0x24)) goto LAB_001f630c;
    if (piVar9 == *(int **)(iVar8 + 0x40)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = Lobby::GetInstance(0,0);
      if (iVar10 != 0) {
        puVar18 = (undefined *)Lobby::GetRoomList(iVar10,0);
        iVar10 = AudioManager::GetInstance(0,0);
        puVar20 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar10 != 0) &&
           (AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0),
           puVar18 != (undefined *)0x0)) {
          uVar25 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          piVar9 = (int *)uVar25;
          func_0x00e97d5c(&uStack_54,0x14,puVar18);
          piVar19 = (int *)(**(code **)pcStack_50)(uStack_54);
          piVar17 = (int *)PTR_DAT_0127cb14;
          if ((int)piVar19 <= (int)piVar9) {
            return piVar19;
          }
          iVar10 = *(int *)(iVar8 + 0x40);
          if (iVar10 != 0) {
            if (*(int **)(iVar10 + 0x58) != piVar9) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) &&
               (iVar10 = UserState::GetRank(iVar10,0), iVar10 != 0)) {
              puVar24 = (undefined *)(uint)*(byte *)(iVar10 + 0x10);
              func_0x00e97d5c(&uStack_54,0x1f,puVar18);
              iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
              if (iVar10 != 0) {
                puVar20 = (undefined *)Room::getMinJoinRankID(iVar10,0);
                if (puVar24 < puVar20) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = UIConstant::GetMessage(0,0x21,0);
                  if (iVar10 != 0) {
                    uVar7 = System.String::Replace
                                      (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                       *(undefined4 *)PTR_DAT_0127c910,0);
                    piVar9 = (int *)PTR_DAT_0127e7f0;
                    pcVar23 = *(char **)(iVar8 + 0x94);
                    iVar10 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *piVar9;
                    }
                    if (pcVar23 != (char *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pcVar23,uVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                                 *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x16));
                      if (*(int *)(iVar8 + 0x94) == 0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar7 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&uStack_54,0x1f,puVar18);
                  iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
                  if (iVar10 != 0) {
                    puVar20 = (undefined *)Room::getMaxJoinRankID(iVar10,0);
                    if (puVar24 <= puVar20) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = UIConstant::GetMessage(0,0x22,0);
                    if (iVar10 != 0) {
                      uVar7 = System.String::Replace
                                        (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                         *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar20 = PTR_DAT_0127e7f0;
                      iVar6 = *(int *)(iVar8 + 0x94);
                      iVar10 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar20;
                      }
                      if (iVar6 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar6,uVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x16));
                        if (*(int *)(iVar8 + 0x94) == 0) {
                          piVar17 = (int *)func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      piVar16 = *(int **)(iVar8 + 0x14);
      puVar24 = extraout_r2;
      if (piVar9 == piVar16) {
LAB_001f665e:
        switch(puVar24) {
        case (undefined *)0x0:
          iVar6 = *(int *)(iVar8 + 8);
          iVar10 = 0;
          if (iVar6 != 0) {
            iVar10 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && iVar10 != 0) {
            uVar7 = 0;
code_r0x001f6e56:
            UIManager::SetEnable(iVar10,uVar7,0);
            piVar16 = (int *)(puVar24 + -2);
            switch(puVar24) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          iVar6 = *(int *)(iVar8 + 8);
          iVar10 = 0;
          if (iVar6 != 0) {
            iVar10 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && iVar10 != 0) {
            uVar7 = 1;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 != 0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 != 0) {
            uVar7 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 != 0) {
            uVar7 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 != 0) {
            uVar7 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (piVar9 == *(int **)(iVar8 + 0x2c)) {
        iVar10 = AudioManager::GetInstance(0,0);
        puVar20 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar10 != 0) {
          AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
          puVar20 = PTR_DAT_0127c380;
          iVar10 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar20;
          }
          *(undefined4 *)(iVar8 + 0x5c) = **(undefined4 **)(iVar10 + 0x50);
          piVar9 = (int *)**(undefined4 **)(*(int *)puVar20 + 0x50);
          *(int **)(iVar8 + 0x70) = piVar9;
          return piVar9;
        }
      }
      else {
        piVar16 = extraout_r3;
        if (piVar9 != *(int **)(iVar8 + 0x48)) {
          if (piVar9 == *(int **)(iVar8 + 0x74)) {
            if (*(char *)(iVar8 + 0x98) == '\0') {
              if (*(int *)(iVar8 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_54,0xe);
                (**(code **)pcStack_50)(uStack_54);
LAB_001f6e00:
                iVar10 = AudioManager::GetInstance(0,0);
                puVar20 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar10 != 0) {
                  piVar9 = (int *)AudioManager::PlaySound
                                            (iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
                  return piVar9;
                }
              }
            }
            else {
              *(undefined1 *)(iVar8 + 0x98) = 0;
              if (*(int *)(iVar8 + 0x4c) != 0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar8);
                if (*(int *)(iVar8 + 0x50) != 0) {
                  UISliderTab::ShowSlider(*(int *)(iVar8 + 0x50),1,0);
                  MultiPlayerUI::RefreshRoomList(iVar8,1);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          piVar17 = *(int **)(iVar8 + 0x4c);
          puVar24 = extraout_r2;
          if (piVar9 == piVar17) {
LAB_001f6cb0:
            piVar17 = (int *)AudioManager::GetInstance(0,0);
            puVar18 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar17 != (int *)0x0) {
              AudioManager::PlaySound(piVar17,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
              if (puVar24 == (undefined *)0x0) {
                *(undefined1 *)(iVar8 + 0x98) = 1;
                MultiPlayerUI::SetAdvancedBtnText(iVar8);
                piVar17 = (int *)PTR_DAT_0127c380;
                iVar10 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *piVar17;
                }
                *(undefined4 *)(iVar8 + 0x70) = **(undefined4 **)(iVar10 + 0x50);
                *(undefined4 *)(iVar8 + 0x5c) = **(undefined4 **)(*piVar17 + 0x50);
                if (*(int *)(iVar8 + 0x50) == 0) goto LAB_001f6308;
                UISliderTab::ShowSlider(*(int *)(iVar8 + 0x50),0,0);
                MultiPlayerUI::RefreshRoomList(iVar8,1);
              }
              if (*(int *)(iVar8 + 0x4c) != 0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&uStack_54,0x1f,puVar18);
              iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
              if (iVar10 != 0) {
                iVar10 = Room::isHasPassword(iVar10,0);
                if (iVar10 == 1) {
                  iVar6 = *(int *)(iVar8 + 8);
                  iVar10 = 0;
                  if (iVar6 != 0) {
                    iVar10 = *(int *)(iVar6 + 0x24);
                  }
                  if ((iVar6 != 0 && iVar10 != 0) &&
                     (UIManager::SetEnable(iVar10,0,0), *(int *)(iVar8 + 0x48) != 0)) {
                    PasswordUI::Init();
                    if (*(int *)(iVar8 + 0x48) != 0) goto LAB_001f5f88;
                    piVar17 = (int *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
                else if (*(int *)(iVar8 + 0x58) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar8 + 0x58),5);
                  if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 != 0) {
                    uVar7 = GameApp::GetUserState(iVar10,0);
                    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor(iVar8,uVar7,0);
                    iVar10 = GameApp::GetInstance(0,0);
                    if ((iVar10 != 0) &&
                       (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                      NetworkManager::SendRequest(iVar10,iVar8,0);
                      func_0x00e97d5c(&uStack_54,0x1f,puVar18);
                      iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
                      if (iVar10 != 0) {
                        uStack_74 = Room::getRoomID(iVar10,0);
                        iVar10 = TimeManager::GetInstance(0,0);
                        if (iVar10 != 0) {
                          sVar4 = *(short *)(iVar10 + 0x18);
                          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          pcStack_88 = (code *)0x0;
                          JoinRoomRequest::_ctor(iVar8,uStack_74,puVar24,(int)sVar4);
                          iVar10 = GameApp::GetInstance(0,0);
                          if ((iVar10 != 0) &&
                             (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                            NetworkManager::SendRequest(iVar10,iVar8,0);
                            if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar16 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar6 = Lobby::GetInstance(0,0);
                            func_0x00e97d5c(&uStack_54,0x1f,puVar18);
                            iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
                            if ((iVar10 != 0) && (uVar7 = Room::getRoomID(iVar10,0), iVar6 != 0)) {
LAB_001f7018:
                              piVar9 = (int *)Lobby::SetCurrentRoomID(iVar6,uVar7,0);
                              return piVar9;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (piVar9 == *(int **)(iVar8 + 0x50)) {
LAB_001f6db8:
            puVar20 = PTR_DAT_0127c380;
            if (*(char *)(iVar8 + 0x98) == '\0') {
              uVar7 = *(undefined4 *)(iVar8 + 0x5c);
              iVar10 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar20;
              }
              iVar10 = System.String::op_Inequality(0,uVar7,**(undefined4 **)(iVar10 + 0x50),0);
              if (iVar10 == 1) {
                iVar10 = *(int *)puVar20;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar20;
                }
                *(undefined4 *)(iVar8 + 0x70) = **(undefined4 **)(iVar10 + 0x50);
                *(undefined4 *)(iVar8 + 0x5c) = **(undefined4 **)(*(int *)puVar20 + 0x50);
                iVar10 = *(int *)(iVar8 + 0x50);
                if (iVar10 == 0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(iVar10,1,0);
code_r0x001f4c6c:
                uVar22 = 1;
                if (cRam0141e454 == '\0') {
                  uVar7 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
                  uVar7 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                  uVar7 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                  uVar7 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar7;
                  uVar7 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar7;
                  uVar7 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar7;
                }
                if ((*(int *)(iVar8 + 0x48) != 0) &&
                   (piVar9 = (int *)UIControl::get_Visible(*(int *)(iVar8 + 0x48),0),
                   piVar9 != (int *)0x0)) {
                  return piVar9;
                }
                if (*(int *)(iVar8 + 0x40) == 0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(*(int *)(iVar8 + 0x40),0xffffffff,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&pcStack_50,0,0);
                *(undefined4 *)(iVar8 + 0x80) = uStack_48;
                *(ulonglong *)(iVar8 + 0x78) = CONCAT44(puStack_4c,pcStack_50);
                System.DateTime::get_Now(&uStack_5c,0,0);
                *(undefined4 *)(iVar8 + 0x8c) = uStack_54;
                *(ulonglong *)(iVar8 + 0x84) = CONCAT44(puStack_58,uStack_5c);
                if ((*(int *)(iVar8 + 0x5c) == 0) ||
                   (iVar10 = System.String::ToLower(*(int *)(iVar8 + 0x5c),0), iVar10 == 0))
                goto LAB_001f4ff4;
                uVar7 = System.String::Trim(iVar10,0);
                puVar20 = PTR_DAT_0127c380;
                iVar10 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar20;
                }
                iVar10 = System.String::op_Equality(0,uVar7,**(undefined4 **)(iVar10 + 0x50),0);
                if (iVar10 == 1) {
                  if (*(char *)(iVar8 + 0x98) == '\0') {
                    if (*(int *)(iVar8 + 0x50) == 0) goto LAB_001f4ff4;
                    uVar7 = UISliderTab::GetSelectIndex(*(int *)(iVar8 + 0x50),0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0))
                       || (iVar10 = UserState::GetRank(iVar10,0), iVar10 == 0)) goto LAB_001f4ff4;
                    uVar2 = *(undefined1 *)(iVar10 + 0x10);
                    uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor(uVar11,uVar7,uVar2,0);
                    iVar10 = GameApp::GetInstance(0,0);
                    if ((iVar10 == 0) ||
                       (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
                    goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (*(int *)(iVar8 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar7 = RoomSearchUI::GetOnlineMode();
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0))
                  goto LAB_001f4ff4;
                  uVar25 = UserState::GetRank(iVar10,0);
                  iVar10 = (int)((ulonglong)uVar25 >> 0x20);
                  iVar6 = (int)uVar25;
                  if (iVar6 != 0) {
                    iVar10 = *(int *)(iVar8 + 0x4c);
                  }
                  if (iVar6 == 0 || iVar10 == 0) goto LAB_001f4ff4;
                  bVar1 = *(byte *)(iVar6 + 0x10);
                  uVar11 = RoomSearchUI::GetLowerRankID(iVar10);
                  if ((*(int *)(iVar8 + 0x4c) == 0) ||
                     (pcVar12 = (code *)RoomSearchUI::GetUpperRankID(), *(int *)(iVar8 + 0x4c) == 0)
                     ) goto LAB_001f4ff4;
                  pcStack_60 = pcVar12;
                  uStack_64 = RoomSearchUI::GetGameMode();
                  if ((*(int *)(iVar8 + 0x4c) == 0) ||
                     (puVar13 = (undefined4 *)RoomSearchUI::GetWinCondition(),
                     *(int *)(iVar8 + 0x4c) == 0)) goto LAB_001f4ff4;
                  uStack_70 = uVar11;
                  uStack_6c = (uint)bVar1;
                  uStack_68 = uVar7;
                  uVar7 = RoomSearchUI::GetWinValue();
                  if (*(int *)(iVar8 + 0x4c) == 0) goto LAB_001f4ff4;
                  uStack_74 = 1;
                  uVar11 = RoomSearchUI::GetIsBalance();
                  if (*(int *)(iVar8 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar14 = RoomSearchUI::GetPlayerNumber();
                  uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  pcStack_90 = pcStack_60;
                  uStack_8c = uStack_64;
                  ppuStack_78 = (undefined4 **)0x0;
                  pcStack_88 = (code *)puVar13;
                  puStack_84 = (undefined *)uVar7;
                  pcStack_80 = (char *)uVar11;
                  puStack_7c = (undefined *)uVar14;
                  SearchRoomAdvancedRequest::_ctor(uVar15,uStack_68,uStack_6c,uStack_70);
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 == 0) || (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
                  goto LAB_001f4ff4;
                  piVar9 = (int *)NetworkManager::SendRequest(iVar10,uVar15,0);
                  uVar22 = uStack_74;
                }
                else {
                  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(uVar11,uVar7,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 == 0) || (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 == 0))
                  goto LAB_001f4ff4;
LAB_001f4fd6:
                  piVar9 = (int *)NetworkManager::SendRequest(iVar10,uVar11,0);
                }
                if (uVar22 == 1) {
                  if (*(int *)(iVar8 + 0x58) == 0) {
LAB_001f4ff4:
                    iVar8 = func_0x00e899f0();
                    iVar8 = *(int *)(iVar8 + 0x6c);
                    if (iVar8 == 0) {
                      iVar8 = func_0x00e899f0();
                    }
                    return (int *)(uint)*(byte *)(iVar8 + 0x50);
                  }
                  piVar9 = (int *)NetLoadingUI::Show(*(int *)(iVar8 + 0x58),5);
                }
                return piVar9;
              }
              if (*(int *)(iVar8 + 0x50) != 0) {
                piVar9 = (int *)UISliderTab::GetSelectIndex(*(int *)(iVar8 + 0x50),0);
                if (piVar9 == (int *)(uint)*(byte *)(iVar8 + 0x54)) {
                  return piVar9;
                }
                if (*(int *)(iVar8 + 0x50) != 0) {
                  uVar2 = UISliderTab::GetSelectIndex(*(int *)(iVar8 + 0x50),0);
                  *(undefined1 *)(iVar8 + 0x54) = uVar2;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              *(undefined1 *)(iVar8 + 0x98) = 0;
              if (piVar17 != (int *)0x0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar8);
                iVar10 = *(int *)(iVar8 + 0x50);
                if (iVar10 != 0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          piVar16 = *(int **)(iVar8 + 0x94);
          if (piVar9 != piVar16) {
            return piVar17;
          }
          if (piVar16 == (int *)0x0) goto LAB_001f6308;
          bVar1 = *(byte *)(piVar16 + 0x13);
          piVar9 = *(int **)PTR_DAT_0127e7f0;
          if (((*(byte *)((int)piVar9 + 0xad) & 1) != 0) && (piVar9[0x18] == 0)) {
            func_0x00e97f1c();
            piVar9 = *(int **)puVar20;
          }
          iVar10 = piVar9[0x14];
          if ((int *)(uint)bVar1 == (int *)(uint)*(byte *)(iVar10 + 0x16)) {
            if (extraout_r2 != (undefined *)0x9) {
              return piVar9;
            }
            if (*(int *)(iVar8 + 0x94) == 0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)((int)piVar9 + 0xad) & 1) != 0) && (piVar9[0x18] == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)puVar20 + 0x50);
          }
          piVar9 = (int *)(uint)*(byte *)(iVar10 + 0x20);
          if ((int *)(uint)bVar1 != piVar9) {
            return piVar9;
          }
          if (extraout_r2 == (undefined *)0x9) {
            if (*(int *)(iVar8 + 0x94) != 0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2 != (undefined *)0xa) {
            return piVar9;
          }
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
          if (*(int *)(iVar8 + 0x94) == 0) goto LAB_001f6308;
          func_0x00e97d5c(&uStack_54,0xd);
          (**(code **)pcStack_50)(uStack_54);
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 == 0) goto LAB_001f714e;
LAB_001f6e78:
          uVar7 = 4;
LAB_001f6ebc:
          puStack_84 = (undefined *)0x0;
          pcStack_88 = (code *)0x0;
          piVar9 = (int *)UIStateManager::FrGoToPhase(iVar10,uVar7,0,0);
          return piVar9;
        }
        iVar6 = *(int *)(iVar8 + 8);
        iVar10 = 0;
        if (iVar6 != 0) {
          iVar10 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && iVar10 != 0) {
          piVar17 = (int *)UIManager::SetEnable(iVar10,1,0);
          if (extraout_r2 == (undefined *)0x1) {
            if (*(int *)(iVar8 + 0x48) != 0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar24 = (undefined *)0x1;
LAB_001f679c:
            if (*(int *)(iVar8 + 0x58) != 0) {
              NetLoadingUI::Show(*(int *)(iVar8 + 0x58),5);
              if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 != 0) {
                uVar7 = GameApp::GetUserState(iVar10,0);
                uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(uVar11,uVar7,0);
                iVar10 = GameApp::GetInstance(0,0);
                if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                  NetworkManager::SendRequest(iVar10,uVar11,0);
                  if (*(int *)(iVar8 + 0x40) != 0) {
                    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                    func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                    iVar10 = (**(code **)pcStack_50)(uStack_54,uVar7);
                    if (iVar10 != 0) {
                      uStack_74 = Room::getRoomID(iVar10,0);
                      iVar10 = TimeManager::GetInstance(0,0);
                      if (iVar10 != 0) {
                        sVar4 = *(short *)(iVar10 + 0x18);
                        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        pcStack_88 = (code *)0x0;
                        JoinRoomRequest::_ctor(uVar7,uStack_74,puVar24,(int)sVar4);
                        iVar10 = GameApp::GetInstance(0,0);
                        if ((iVar10 != 0) &&
                           (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                          NetworkManager::SendRequest(iVar10,uVar7,0);
                          if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar16 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar10 = Lobby::GetInstance(0,0);
                          if (*(int *)(iVar8 + 0x40) != 0) {
                            uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                            func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                            iVar6 = (**(code **)pcStack_50)(uStack_54,uVar7);
                            if ((iVar6 != 0) && (uVar7 = Room::getRoomID(iVar6,0), iVar10 != 0)) {
                              Lobby::SetCurrentRoomID(iVar10,uVar7,0);
                              iVar10 = Lobby::GetInstance(0,0);
                              if (*(int *)(iVar8 + 0x40) != 0) {
                                uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                                func_0x00e97d5c(&uStack_54,0x1f,pcVar23);
                                iVar6 = (**(code **)pcStack_50)(uStack_54,uVar7);
                                if ((iVar6 != 0) && (uVar7 = Room::getMapID(iVar6,0), iVar10 != 0))
                                {
                                  piVar9 = (int *)Lobby::SetCurrentRoomMapID(iVar10,uVar7,0);
                                  return piVar9;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar20 = PTR_DAT_0127cbe4;
            if (puVar24 != (undefined *)0x0) {
              return piVar17;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = Lobby::GetInstance(0,0);
            if (iVar10 != 0) {
              iVar10 = Lobby::GetRoomList(iVar10,0);
              if (*(int *)(iVar8 + 0x40) != 0) {
                iVar6 = *(int *)(*(int *)(iVar8 + 0x40) + 0x58);
                if (iVar6 == -1) {
LAB_001f6ec8:
                  if (*(int *)(iVar8 + 0x48) != 0) {
                    piVar9 = (int *)PasswordUI::ShowErrorMsg();
                    return piVar9;
                  }
                }
                else if (iVar10 != 0) {
                  func_0x00e97d5c(&uStack_54,0x14,iVar10);
                  iVar21 = (**(code **)pcStack_50)(uStack_54);
                  if (iVar21 <= iVar6) goto LAB_001f6ec8;
                  if (*(int *)(iVar8 + 0x40) != 0) {
                    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x58);
                    iVar21 = *(int *)(iVar8 + 0x48);
                    func_0x00e97d5c(&uStack_54,0x1f,iVar10);
                    iVar6 = (**(code **)pcStack_50)(uStack_54,uVar7);
                    if ((iVar6 != 0) && (sVar4 = Room::getRoomPassword(iVar6,0), iVar21 != 0)) {
                      sVar5 = PasswordUI::PasswordToShort(iVar21);
                      if (sVar5 != sVar4) goto LAB_001f6ec8;
                      if (*(int *)(iVar8 + 0x48) != 0) {
                        func_0x00e97d5c(&uStack_54,0xd);
                        (**(code **)pcStack_50)(uStack_54);
                        if (*(int *)(iVar8 + 0x58) != 0) {
                          NetLoadingUI::Show(*(int *)(iVar8 + 0x58),5);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar6 = GameApp::GetInstance(0,0);
                          if (iVar6 != 0) {
                            uVar7 = GameApp::GetUserState(iVar6,0);
                            uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(uVar11,uVar7,0);
                            iVar6 = GameApp::GetInstance(0,0);
                            if ((iVar6 != 0) &&
                               (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                              NetworkManager::SendRequest(iVar6,uVar11,0);
                              iVar6 = GameApp::GetInstance(0,0);
                              if ((iVar6 != 0) &&
                                 (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) {
                                uVar25 = UserState::GetRank(iVar6,0);
                                iVar6 = (int)((ulonglong)uVar25 >> 0x20);
                                iVar21 = (int)uVar25;
                                if (iVar21 != 0) {
                                  iVar6 = *(int *)(iVar8 + 0x40);
                                }
                                if (iVar21 != 0 && iVar6 != 0) {
                                  uStack_74 = (uint)*(byte *)(iVar21 + 0x10);
                                  uVar7 = *(undefined4 *)(iVar6 + 0x58);
                                  func_0x00e97d5c(&uStack_54,0x1f,iVar10);
                                  iVar6 = (**(code **)pcStack_50)(uStack_54,uVar7);
                                  if (iVar6 != 0) {
                                    piVar16 = (int *)Room::getRoomID(iVar6,0);
                                    iVar6 = TimeManager::GetInstance(0,0);
                                    if (iVar6 != 0) {
                                      sVar4 = *(short *)(iVar6 + 0x18);
                                      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      pcStack_88 = (code *)0x0;
                                      JoinRoomRequest::_ctor(uVar7,piVar16,uStack_74,(int)sVar4);
                                      iVar6 = GameApp::GetInstance(0,0);
                                      if ((iVar6 != 0) &&
                                         (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar6,uVar7,0);
                                        iVar6 = *(int *)puVar20;
                                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar6 = Lobby::GetInstance(0,0);
                                        if (*(int *)(iVar8 + 0x40) != 0) {
                                          piVar9 = *(int **)(*(int *)(iVar8 + 0x40) + 0x58);
                                          func_0x00e97d5c(&uStack_54,0x1f,iVar10);
                                          iVar10 = (**(code **)pcStack_50)(uStack_54,piVar9);
                                          if (iVar10 != 0) {
                                            uVar7 = Room::getRoomID(iVar10,0);
                                            if (iVar6 != 0) goto LAB_001f7018;
                                            func_0x00e899f0(uVar7,uVar7);
                                            puVar24 = puVar20;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    iVar10 = AudioManager::GetInstance(0,0);
    puVar20 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (iVar10 == 0);
  AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar20 + 0x50),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_68,0,0);
  puStack_84 = *(undefined **)(iVar8 + 0x84);
  pcStack_80 = *(char **)(iVar8 + 0x88);
  puStack_7c = *(undefined **)(iVar8 + 0x8c);
  pcStack_88 = pcStack_60;
  ppuStack_78 = (undefined4 **)0x0;
  System.DateTime::op_Subtraction(&uStack_70,0,uStack_68,uStack_64);
  puStack_58 = (undefined *)uStack_6c;
  uStack_5c = uStack_70;
  dVar26 = (double)System.TimeSpan::get_TotalSeconds(&uStack_5c,0);
  piVar16 = SUB84(dVar26,0);
  if (1.0 <= dVar26) {
    piVar16 = (int *)MultiPlayerUI::RefreshRoomList(iVar8,1);
  }
LAB_001f6004:
  return piVar16;
}



// void JoinRoomResponse__ProcessLogic (JoinRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * JoinRoomResponse::ProcessLogic(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined *puVar16;
  int *piVar17;
  undefined *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined *extraout_r2;
  int *extraout_r3;
  undefined4 unaff_r5;
  char *pcVar22;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined *puVar23;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar24;
  double dVar25;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  code **ppcStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  code *pcStack_7c;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined *puStack_70;
  char *pcStack_6c;
  undefined *puStack_68;
  undefined4 **ppuStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_18;
  
  if (cRam0141df10 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
    uVar6 = func_0x00e8f1d0(0x449);
    cRam0141df10 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea94 = uVar6;
  }
  iVar7 = *(int *)PTR_DAT_0127cbe4;
  if (*(short *)(param_1 + 10) != -1) {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar24 = Lobby::GetInstance(0,0);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar6 = 0;
    if ((int)uVar24 != 0) {
      Lobby::set_IsMasterPlayer((int)uVar24,0,0);
      uVar24 = Lobby::GetInstance(0,0);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar6 = 0;
      if ((int)uVar24 != 0) {
        Lobby::SetCurrentRoomID((int)uVar24,(int)*(short *)(param_1 + 10),0);
        uVar24 = Lobby::GetInstance(0,0);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar6 = 0;
        if ((int)uVar24 != 0) {
          Lobby::SetCurrentRoomMapID((int)uVar24,*(undefined1 *)(param_1 + 0xc),0);
          puVar18 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar24 = GameApp::GetInstance(0,0);
          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar6 = 0;
          if ((int)uVar24 != 0) {
            uVar24 = GameApp::GetGameMode((int)uVar24,0);
            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar6 = 0;
            if ((int)uVar24 != 0) {
              GameMode::set_ModePlay((int)uVar24,*(undefined1 *)(param_1 + 0xd),0);
              uVar24 = Lobby::GetInstance(0,0);
              uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar6 = 0;
              if ((int)uVar24 != 0) {
                Lobby::set_WinCondition((int)uVar24,*(undefined1 *)(param_1 + 0xe),0);
                uVar24 = Lobby::GetInstance(0,0);
                uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                uVar6 = 0;
                if ((int)uVar24 != 0) {
                  Lobby::set_WinValue((int)uVar24,(int)*(short *)(param_1 + 0x10),0);
                  uVar24 = Lobby::GetInstance(0,0);
                  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  uVar6 = 0;
                  if ((int)uVar24 != 0) {
                    Lobby::set_AutoBalance((int)uVar24,*(undefined1 *)(param_1 + 0x12),0);
                    uVar24 = Lobby::GetInstance(0,0);
                    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                    uVar6 = 0;
                    if ((int)uVar24 != 0) {
                      Lobby::set_CurrentSeatID((int)uVar24,*(undefined1 *)(param_1 + 0x13),0);
                      uVar24 = Lobby::GetInstance(0,0);
                      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                      uVar6 = 0;
                      if ((int)uVar24 != 0) {
                        uVar24 = Lobby::GetVSClock((int)uVar24,0);
                        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                        uVar6 = 0;
                        if ((int)uVar24 != 0) {
                          VSClock::SetTotalGameSeconds
                                    ((int)uVar24,*(short *)(param_1 + 0x10) * 0x3c,0);
                          iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
                          uVar24 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
                          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                          if ((int)uVar24 == 1) {
                            uVar6 = 1;
                            if (iVar7 == 0) goto LAB_001ad7de;
                            iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (iVar7,*(undefined4 *)PTR_DAT_0127e7b4);
                            uVar24 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
                            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                            if ((int)uVar24 == 1) {
                              uVar6 = 1;
                              if (iVar7 == 0) goto LAB_001ad7de;
                              MultiMenuScript::GotoReadyGame(iVar7,0);
                            }
                          }
                          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar24 = GameApp::GetInstance(0,0);
                          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                          uVar6 = 0;
                          if ((int)uVar24 != 0) {
                            uVar24 = GameApp::GetGameMode((int)uVar24,0);
                            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
                            uVar6 = 0;
                            if ((int)uVar24 != 0) {
                              uStack_18 = GameMode::get_ModePlay((int)uVar24,0);
                              uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&uStack_18);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              uVar6 = System.String::Concat
                                                (0,*(undefined4 *)PTR_DAT_0127ea94,uVar6,0);
                              piVar8 = (int *)UnityEngine.Debug::Log(0,uVar6,0);
                              return piVar8;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001ad7de:
    piVar8 = (int *)func_0x00e899f0(uVar6,uVar9);
    return piVar8;
  }
  if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar24 = Lobby::GetInstance(0,0);
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar6 = 0;
  if ((int)uVar24 == 0) goto LAB_001ad7de;
  Lobby::SetCurrentRoomID((int)uVar24,0xffffffff,0);
  iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
  uVar24 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int *)uVar24 != (int *)0x1) {
    return (int *)uVar24;
  }
  uVar6 = 1;
  if (iVar7 == 0) goto LAB_001ad7de;
  iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar7,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar24 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int *)uVar24 != (int *)0x1) {
    return (int *)uVar24;
  }
  uVar6 = 1;
  if (iVar7 == 0) goto LAB_001ad7de;
  iVar7 = *(int *)(iVar7 + 0x38);
  if (iVar7 == 0) {
    return (int *)0x0;
  }
  if (*(int *)(iVar7 + 0x58) != 0) {
    func_0x00e97d5c((int)register0x00000054 + -0x10,0xd);
    piVar8 = (int *)(*(code *)*unaff_r6)(unaff_r5);
    return piVar8;
  }
  uVar24 = func_0x00e899f0(iVar7,0);
  piVar8 = (int *)((ulonglong)uVar24 >> 0x20);
  iVar7 = (int)uVar24;
  puStack_38 = (undefined4 *)unaff_d8;
  uStack_34 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar22 = &cRam0141e46c;
  if (cRam0141e46c == '\0') {
    uVar6 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar6;
    uVar6 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4c1);
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
  }
  puVar18 = PTR_DAT_0127e7f0;
  piVar14 = (int *)PTR_DAT_0127cbe4;
  puStack_44 = (undefined *)0x0;
  uStack_48 = 0;
  if (piVar8 == *(int **)(iVar7 + 0x10)) {
LAB_001f5ed0:
    puVar18 = PTR_DAT_0127ee58;
    uVar6 = *(undefined4 *)(iVar7 + 8);
    iVar20 = func_0x001ce94c(uVar6,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      func_0x001ce94c(uVar6,*(undefined4 *)puVar18);
      MultiMenuScript::Logout();
      uVar6 = *(undefined4 *)(iVar7 + 8);
      iVar20 = func_0x001ce94c(uVar6,*(undefined4 *)puVar18);
      if (iVar20 != 0) {
        uVar6 = func_0x001ce94c(uVar6,*(undefined4 *)puVar18);
        func_0x00e97d5c(&uStack_40,7,uVar6);
        (**(code **)pcStack_3c)(uStack_40);
        piVar8 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
        return piVar8;
      }
    }
  }
  else if (piVar8 == *(int **)(iVar7 + 0x1c)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar18 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar20 != 0) &&
       (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0),
       *(int *)(iVar7 + 0x44) != 0)) goto LAB_001f5f88;
  }
  else if (piVar8 == *(int **)(iVar7 + 0x44)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar18 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
      if (extraout_r2 == (undefined *)0x0) {
        if (*(int *)(iVar7 + 0x58) == 0) goto LAB_001f6308;
        NetLoadingUI::Show(*(int *)(iVar7 + 0x58),10);
        *(undefined1 *)(iVar7 + 0x90) = 1;
      }
      if (*(int *)(iVar7 + 0x44) == 0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar7 = func_0x00e899f0();
        uStack_78 = 0x1f715b;
        iVar7 = *(int *)(iVar7 + 0x34);
        pcStack_7c = (code *)&uStack_18;
        if (iVar7 == 0) {
          iVar7 = func_0x00e899f0();
        }
        uStack_118 = *(undefined4 *)(iVar7 + 0x1c);
        System.Threading.Monitor::Enter(0,uStack_118,0);
        iVar20 = *(int *)(iVar7 + 0x14);
        iStack_f8 = _DAT_001a3a90 + 0x1a39c0;
        puStack_fc = PTR____gxx_personality_sj0_0127c070;
        iStack_f0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
        ppcStack_f4 = &pcStack_7c;
        puStack_ec = auStack_120;
        __Unwind_SjLj_Register(auStack_114);
        if (iVar20 != 0) {
          uStack_110 = 1;
          iStack_11c = iVar7;
          Connection::Close(iVar20);
          iVar7 = iStack_11c;
        }
        *(undefined4 *)(iVar7 + 0x14) = 0;
        iVar5 = *(int *)(iVar7 + 0x34);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 8);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          uStack_110 = 2;
          iStack_11c = iVar7;
          SynQueue::clear();
          iVar7 = iStack_11c;
        }
        iVar20 = *(int *)(iVar7 + 0x38);
        iVar7 = 0;
        if (iVar20 != 0) {
          iVar7 = *(int *)(iVar20 + 8);
        }
        if (iVar20 != 0 && iVar7 != 0) {
          uStack_110 = 3;
          SynQueue::clear();
        }
        uStack_110 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_118,0);
        piVar8 = (int *)__Unwind_SjLj_Unregister(auStack_114);
        return piVar8;
      }
LAB_001f5ff4:
      uVar6 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&uStack_40,uVar6);
      piVar8 = (int *)(**(code **)pcStack_3c)(uStack_40);
      return piVar8;
    }
  }
  else if (piVar8 == *(int **)(iVar7 + 0x20)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar18 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
      piVar14 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        pcVar22 = (char *)Lobby::GetRoomList(iVar20,0);
        piVar8 = *(int **)(iVar7 + 0x40);
        if (piVar8 != (int *)0x0) {
          iVar20 = piVar8[0x16];
          if (iVar20 == -1) {
            return piVar8;
          }
          if (pcVar22 != (char *)0x0) {
            func_0x00e97d5c(&uStack_40,0x14,pcVar22);
            piVar15 = (int *)(**(code **)pcStack_3c)(uStack_40);
            piVar8 = (int *)PTR_DAT_0127cb14;
            if ((int)piVar15 <= iVar20) {
              return piVar15;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) {
              uVar24 = UserState::GetRank(iVar20,0);
              iVar20 = (int)((ulonglong)uVar24 >> 0x20);
              iVar5 = (int)uVar24;
              if (iVar5 != 0) {
                iVar20 = *(int *)(iVar7 + 0x40);
              }
              if (iVar5 != 0 && iVar20 != 0) {
                puVar23 = (undefined *)(uint)*(byte *)(iVar5 + 0x10);
                uVar6 = *(undefined4 *)(iVar20 + 0x58);
                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                iVar20 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                if (iVar20 != 0) {
                  puVar18 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                  if (puVar23 < puVar18) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x21,0);
                    if (iVar20 != 0) {
                      uVar6 = System.String::Replace
                                        (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                         *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar18 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar7 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar18;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar6,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar7 + 0x94) == 0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (*(int *)(iVar7 + 0x40) != 0) {
                      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                      func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                      iVar20 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                      if (iVar20 != 0) {
                        puVar18 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                        if (puVar18 < puVar23) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = UIConstant::GetMessage(0,0x22,0);
                          if (iVar20 != 0) {
                            uVar6 = System.String::Replace
                                              (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                               *(undefined4 *)PTR_DAT_0127c910,0);
                            puVar18 = PTR_DAT_0127e7f0;
                            iVar5 = *(int *)(iVar7 + 0x94);
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar18;
                            }
                            if (iVar5 != 0) {
                              MessageBoxUI::CreateConfirm
                                        (iVar5,uVar6,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c)
                                         ,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                              if (*(int *)(iVar7 + 0x94) == 0) {
                                piVar14 = (int *)func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (*(int *)(iVar7 + 0x40) != 0) {
                          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                          func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                          iVar20 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                          if (iVar20 != 0) {
                            iVar20 = Room::isHasPassword(iVar20,0);
                            if (iVar20 != 1) goto LAB_001f679c;
                            iVar5 = *(int *)(iVar7 + 8);
                            iVar20 = 0;
                            if (iVar5 != 0) {
                              iVar20 = *(int *)(iVar5 + 0x24);
                            }
                            if ((iVar5 != 0 && iVar20 != 0) &&
                               (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar7 + 0x48) != 0)) {
                              PasswordUI::Init();
                              if (*(int *)(iVar7 + 0x48) == 0) {
                                iVar20 = func_0x00e899f0();
LAB_001f6764:
                                piVar8 = (int *)UIListRoom::SetSelection(iVar20,piVar8,0);
                                return piVar8;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (piVar8 == *(int **)(iVar7 + 0x28)) {
LAB_001f61d6:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar18 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = GameApp::GetInstance(0,0);
      if (iVar20 != 0) {
        uVar6 = GameApp::GetUserState(iVar20,0);
        uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(uVar9,uVar6,0);
        iVar20 = GameApp::GetInstance(0,0);
        if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
          NetworkManager::SendRequest(iVar20,uVar9,0);
          iVar20 = GameApp::GetInstance(0,0);
          if ((iVar20 != 0) &&
             ((iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0 &&
              (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)))) {
            uVar2 = *(undefined1 *)(iVar20 + 0x10);
            iVar20 = TimeManager::GetInstance(0,0);
            if (iVar20 != 0) {
              sVar3 = *(short *)(iVar20 + 0x18);
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(uVar6,uVar2,(int)sVar3,0);
              iVar20 = GameApp::GetInstance(0,0);
              if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                NetworkManager::SendRequest(iVar20,uVar6,0);
                puVar18 = *(undefined **)(iVar7 + 0x58);
                if (puVar18 != (undefined *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar7 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar7 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar7;
                    cRam0141e4a8 = '\x01';
                  }
                  *(undefined4 *)(puVar18 + 0x60) = 5;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now((int)register0x00000054 + -0x30,0,0);
                  *(undefined4 *)(puVar18 + 0x5c) = unaff_r11;
                  *(ulonglong *)(puVar18 + 0x54) = CONCAT44(unaff_r10,unaff_r8);
                  iVar20 = *(int *)(puVar18 + 0x3c);
                  iVar7 = 0;
                  if (iVar20 != 0) {
                    iVar7 = *(int *)(iVar20 + 0x24);
                  }
                  if (iVar20 != 0 && iVar7 != 0) {
                    UIManager::SetEnable(iVar7,0,0);
                    UIControl::set_Visible(puVar18,1,0);
                    UIControl::set_Enable(puVar18,1,0);
                    piVar8 = (int *)UIPanelX::Show(puVar18,0);
                    return piVar8;
                  }
                  iVar7 = func_0x00e899f0();
                  uStack_34 = 0x1e527f;
                  pcStack_3c = &cRam0141e4a8;
                  uStack_40 = 5;
                  pcVar22 = &cRam0141e3a0;
                  puStack_44 = puVar18;
                  puStack_38 = &uStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar6 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                    uVar6 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
                    uVar6 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
                    uVar6 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                    uVar6 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar6;
                    uVar6 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar6;
                    uVar6 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar6;
                  }
                  puVar23 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    pcVar22 = (char *)GameApp::GetNetworkManagerIAP(iVar20,0);
                    if (pcVar22 != (char *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pcVar22,0);
                    }
                    puVar18 = PTR_DAT_0127e7d4;
                    iVar20 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)puVar18;
                    }
                    if ((*(char *)(*(int *)(iVar20 + 0x50) + 0x1c) != '\0') &&
                       (pcVar22 != (char *)0x0)) {
                      IAPUI::UpdatePrice(iVar7);
                    }
                    UIPanelX::Update(iVar7,0);
                    iVar20 = Res2DManager::GetInstance(0,0);
                    if (iVar20 != 0) {
                      pcVar22 = *(char **)(iVar20 + 0x1c);
                    }
                    if (iVar20 != 0 && pcVar22 != (char *)0x0) {
                      if (*(uint *)(pcVar22 + 0xc) < 0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar20 = *(int *)puVar23;
                      uVar6 = *(undefined4 *)(pcVar22 + 0x54);
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0))
                      {
                        uVar21 = UserState::GetMithril(iVar20,0);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)
                           ) {
                          uVar9 = UserState::GetCash(iVar20,0);
                          iVar20 = *(int *)(iVar7 + 0x74);
                          if (iVar20 != 0) {
                            uStack_54 = uVar9;
                            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0)
                            ;
                            uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar9,0)
                            ;
                            uStack_5c = 0;
                            UINumeric::SetNumeric(iVar20,uVar6,1,uVar9);
                          }
                          iVar20 = *(int *)(iVar7 + 0x70);
                          if (iVar20 != 0) {
                            uStack_58 = uVar21;
                            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0)
                            ;
                            uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar9,0)
                            ;
                            uStack_5c = 0;
                            UINumeric::SetNumeric(iVar20,uVar6,1,uVar9);
                          }
                          piVar8 = (int *)IAPUI::GetPurchaseStatus(iVar7);
                          return piVar8;
                        }
                      }
                    }
                  }
                  iVar7 = func_0x00e899f0();
                  uStack_60 = 0x1e554b;
                  puStack_68 = puVar23;
                  puStack_70 = puVar18;
                  pcStack_6c = pcVar22;
                  ppuStack_64 = &puStack_38;
                  if (cRam0141e3a4 == '\0') {
                    uVar6 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
                    uVar6 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar18 = PTR_DAT_0127e7d4;
                  iVar20 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar18;
                  }
                  if (*(int *)(*(int *)(iVar20 + 0x50) + 0x18) == 9) {
                    return (int *)0x9;
                  }
                  iVar20 = IAP::purchaseStatus(0,0,0);
                  if (iVar20 == 0) {
                    return (int *)0x0;
                  }
                  if (iVar20 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 == 0) goto LAB_001e569c;
                    iVar20 = GameApp::GetUserState(iVar20,0);
                    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar20 == 0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (iVar20,*(undefined4 *)(*(int *)(*(int *)puVar18 + 0x50) + 0x18),0);
                    *(undefined4 *)(*(int *)(*(int *)puVar18 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar7 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(&uStack_78,0xd);
                    (**(code **)pcStack_74)(uStack_78);
                    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_001e569c;
                    iVar20 = *(int *)(*(int *)(iVar7 + 0x3c) + 0x24);
                    if (iVar20 != 0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar20 = *(int *)puVar18;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar18;
                  }
                  *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar7 + 0x78) != 0) {
                    func_0x00e97d5c(&uStack_78,0xd);
                    (**(code **)pcStack_74)(uStack_78);
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    iVar20 = 0;
                    if (iVar7 != 0) {
                      iVar20 = *(int *)(iVar7 + 0x24);
                    }
                    if (iVar7 != 0 && iVar20 != 0) {
LAB_001e5690:
                      piVar8 = (int *)UIManager::SetEnable(iVar20,0,0);
                      return piVar8;
                    }
                  }
LAB_001e569c:
                  uVar24 = func_0x00e899f0();
                  iVar7 = (int)uVar24;
                  pcStack_7c = LoadingUI::_ctor + 1;
                  piVar8 = (int *)System.Object::_ctor(iVar7,0);
                  *(int *)(iVar7 + 8) = (int)((ulonglong)uVar24 >> 0x20);
                  *(undefined1 *)(iVar7 + 0x10) = 0;
                  return piVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (piVar8 == *(int **)(iVar7 + 0x24)) goto LAB_001f630c;
    if (piVar8 == *(int **)(iVar7 + 0x40)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        puVar16 = (undefined *)Lobby::GetRoomList(iVar20,0);
        iVar20 = AudioManager::GetInstance(0,0);
        puVar18 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar20 != 0) &&
           (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0),
           puVar16 != (undefined *)0x0)) {
          uVar24 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          piVar8 = (int *)uVar24;
          func_0x00e97d5c(&uStack_40,0x14,puVar16);
          piVar17 = (int *)(**(code **)pcStack_3c)(uStack_40);
          piVar15 = (int *)PTR_DAT_0127cb14;
          if ((int)piVar17 <= (int)piVar8) {
            return piVar17;
          }
          iVar20 = *(int *)(iVar7 + 0x40);
          if (iVar20 != 0) {
            if (*(int **)(iVar20 + 0x58) != piVar8) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if (((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) &&
               (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)) {
              puVar23 = (undefined *)(uint)*(byte *)(iVar20 + 0x10);
              func_0x00e97d5c(&uStack_40,0x1f,puVar16);
              iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
              if (iVar20 != 0) {
                puVar18 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                if (puVar23 < puVar18) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = UIConstant::GetMessage(0,0x21,0);
                  if (iVar20 != 0) {
                    uVar6 = System.String::Replace
                                      (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                       *(undefined4 *)PTR_DAT_0127c910,0);
                    piVar8 = (int *)PTR_DAT_0127e7f0;
                    pcVar22 = *(char **)(iVar7 + 0x94);
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *piVar8;
                    }
                    if (pcVar22 != (char *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pcVar22,uVar6,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                      if (*(int *)(iVar7 + 0x94) == 0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar6 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&uStack_40,0x1f,puVar16);
                  iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
                  if (iVar20 != 0) {
                    puVar18 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                    if (puVar23 <= puVar18) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x22,0);
                    if (iVar20 != 0) {
                      uVar6 = System.String::Replace
                                        (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                         *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar18 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar7 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar18;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar6,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar7 + 0x94) == 0) {
                          piVar15 = (int *)func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      piVar14 = *(int **)(iVar7 + 0x14);
      puVar23 = extraout_r2;
      if (piVar8 == piVar14) {
LAB_001f665e:
        switch(puVar23) {
        case (undefined *)0x0:
          iVar5 = *(int *)(iVar7 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar6 = 0;
code_r0x001f6e56:
            UIManager::SetEnable(iVar20,uVar6,0);
            piVar14 = (int *)(puVar23 + -2);
            switch(puVar23) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          iVar5 = *(int *)(iVar7 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar6 = 1;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          iVar20 = *(int *)(iVar7 + 8);
          if (iVar20 != 0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          iVar20 = *(int *)(iVar7 + 8);
          if (iVar20 != 0) {
            uVar6 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          iVar20 = *(int *)(iVar7 + 8);
          if (iVar20 != 0) {
            uVar6 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          iVar20 = *(int *)(iVar7 + 8);
          if (iVar20 != 0) {
            uVar6 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (piVar8 == *(int **)(iVar7 + 0x2c)) {
        iVar20 = AudioManager::GetInstance(0,0);
        puVar18 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar20 != 0) {
          AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
          puVar18 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar18;
          }
          *(undefined4 *)(iVar7 + 0x5c) = **(undefined4 **)(iVar20 + 0x50);
          piVar8 = (int *)**(undefined4 **)(*(int *)puVar18 + 0x50);
          *(int **)(iVar7 + 0x70) = piVar8;
          return piVar8;
        }
      }
      else {
        piVar14 = extraout_r3;
        if (piVar8 != *(int **)(iVar7 + 0x48)) {
          if (piVar8 == *(int **)(iVar7 + 0x74)) {
            if (*(char *)(iVar7 + 0x98) == '\0') {
              if (*(int *)(iVar7 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_40,0xe);
                (**(code **)pcStack_3c)(uStack_40);
LAB_001f6e00:
                iVar20 = AudioManager::GetInstance(0,0);
                puVar18 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar20 != 0) {
                  piVar8 = (int *)AudioManager::PlaySound
                                            (iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
                  return piVar8;
                }
              }
            }
            else {
              *(undefined1 *)(iVar7 + 0x98) = 0;
              if (*(int *)(iVar7 + 0x4c) != 0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar7);
                if (*(int *)(iVar7 + 0x50) != 0) {
                  UISliderTab::ShowSlider(*(int *)(iVar7 + 0x50),1,0);
                  MultiPlayerUI::RefreshRoomList(iVar7,1);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          piVar15 = *(int **)(iVar7 + 0x4c);
          puVar23 = extraout_r2;
          if (piVar8 == piVar15) {
LAB_001f6cb0:
            piVar15 = (int *)AudioManager::GetInstance(0,0);
            puVar16 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar15 != (int *)0x0) {
              AudioManager::PlaySound(piVar15,**(undefined4 **)(*(int *)puVar16 + 0x50),0);
              if (puVar23 == (undefined *)0x0) {
                *(undefined1 *)(iVar7 + 0x98) = 1;
                MultiPlayerUI::SetAdvancedBtnText(iVar7);
                piVar15 = (int *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *piVar15;
                }
                *(undefined4 *)(iVar7 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar7 + 0x5c) = **(undefined4 **)(*piVar15 + 0x50);
                if (*(int *)(iVar7 + 0x50) == 0) goto LAB_001f6308;
                UISliderTab::ShowSlider(*(int *)(iVar7 + 0x50),0,0);
                MultiPlayerUI::RefreshRoomList(iVar7,1);
              }
              if (*(int *)(iVar7 + 0x4c) != 0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&uStack_40,0x1f,puVar16);
              iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
              if (iVar20 != 0) {
                iVar20 = Room::isHasPassword(iVar20,0);
                if (iVar20 == 1) {
                  iVar5 = *(int *)(iVar7 + 8);
                  iVar20 = 0;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar5 + 0x24);
                  }
                  if ((iVar5 != 0 && iVar20 != 0) &&
                     (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar7 + 0x48) != 0)) {
                    PasswordUI::Init();
                    if (*(int *)(iVar7 + 0x48) != 0) goto LAB_001f5f88;
                    piVar15 = (int *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
                else if (*(int *)(iVar7 + 0x58) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar7 + 0x58),5);
                  if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    uVar6 = GameApp::GetUserState(iVar20,0);
                    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor(iVar7,uVar6,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 != 0) &&
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                      NetworkManager::SendRequest(iVar20,iVar7,0);
                      func_0x00e97d5c(&uStack_40,0x1f,puVar16);
                      iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
                      if (iVar20 != 0) {
                        uStack_60 = Room::getRoomID(iVar20,0);
                        iVar20 = TimeManager::GetInstance(0,0);
                        if (iVar20 != 0) {
                          sVar3 = *(short *)(iVar20 + 0x18);
                          iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          pcStack_74 = (code *)0x0;
                          JoinRoomRequest::_ctor(iVar7,uStack_60,puVar23,(int)sVar3);
                          iVar20 = GameApp::GetInstance(0,0);
                          if ((iVar20 != 0) &&
                             (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                            NetworkManager::SendRequest(iVar20,iVar7,0);
                            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = Lobby::GetInstance(0,0);
                            func_0x00e97d5c(&uStack_40,0x1f,puVar16);
                            iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
                            if ((iVar20 != 0) && (uVar6 = Room::getRoomID(iVar20,0), iVar5 != 0)) {
LAB_001f7018:
                              piVar8 = (int *)Lobby::SetCurrentRoomID(iVar5,uVar6,0);
                              return piVar8;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (piVar8 == *(int **)(iVar7 + 0x50)) {
LAB_001f6db8:
            puVar18 = PTR_DAT_0127c380;
            if (*(char *)(iVar7 + 0x98) == '\0') {
              uVar6 = *(undefined4 *)(iVar7 + 0x5c);
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar18;
              }
              iVar20 = System.String::op_Inequality(0,uVar6,**(undefined4 **)(iVar20 + 0x50),0);
              if (iVar20 == 1) {
                iVar20 = *(int *)puVar18;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar18;
                }
                *(undefined4 *)(iVar7 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar7 + 0x5c) = **(undefined4 **)(*(int *)puVar18 + 0x50);
                iVar20 = *(int *)(iVar7 + 0x50);
                if (iVar20 == 0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(iVar20,1,0);
code_r0x001f4c6c:
                uVar21 = 1;
                if (cRam0141e454 == '\0') {
                  uVar6 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
                  uVar6 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                  uVar6 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                  uVar6 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar6;
                  uVar6 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar6;
                  uVar6 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar6;
                }
                if ((*(int *)(iVar7 + 0x48) != 0) &&
                   (piVar8 = (int *)UIControl::get_Visible(*(int *)(iVar7 + 0x48),0),
                   piVar8 != (int *)0x0)) {
                  return piVar8;
                }
                if (*(int *)(iVar7 + 0x40) == 0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(*(int *)(iVar7 + 0x40),0xffffffff,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&pcStack_3c,0,0);
                *(undefined4 *)(iVar7 + 0x80) = uStack_34;
                *(ulonglong *)(iVar7 + 0x78) = CONCAT44(puStack_38,pcStack_3c);
                System.DateTime::get_Now(&uStack_48,0,0);
                *(undefined4 *)(iVar7 + 0x8c) = uStack_40;
                *(ulonglong *)(iVar7 + 0x84) = CONCAT44(puStack_44,uStack_48);
                if ((*(int *)(iVar7 + 0x5c) == 0) ||
                   (iVar20 = System.String::ToLower(*(int *)(iVar7 + 0x5c),0), iVar20 == 0))
                goto LAB_001f4ff4;
                uVar6 = System.String::Trim(iVar20,0);
                puVar18 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar18;
                }
                iVar20 = System.String::op_Equality(0,uVar6,**(undefined4 **)(iVar20 + 0x50),0);
                if (iVar20 == 1) {
                  if (*(char *)(iVar7 + 0x98) == '\0') {
                    if (*(int *)(iVar7 + 0x50) == 0) goto LAB_001f4ff4;
                    uVar6 = UISliderTab::GetSelectIndex(*(int *)(iVar7 + 0x50),0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                       || (iVar20 = UserState::GetRank(iVar20,0), iVar20 == 0)) goto LAB_001f4ff4;
                    uVar2 = *(undefined1 *)(iVar20 + 0x10);
                    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor(uVar9,uVar6,uVar2,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 == 0) ||
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                    goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar6 = RoomSearchUI::GetOnlineMode();
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  uVar24 = UserState::GetRank(iVar20,0);
                  iVar20 = (int)((ulonglong)uVar24 >> 0x20);
                  iVar5 = (int)uVar24;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar7 + 0x4c);
                  }
                  if (iVar5 == 0 || iVar20 == 0) goto LAB_001f4ff4;
                  bVar1 = *(byte *)(iVar5 + 0x10);
                  uVar9 = RoomSearchUI::GetLowerRankID(iVar20);
                  if ((*(int *)(iVar7 + 0x4c) == 0) ||
                     (pcVar10 = (code *)RoomSearchUI::GetUpperRankID(), *(int *)(iVar7 + 0x4c) == 0)
                     ) goto LAB_001f4ff4;
                  pcStack_4c = pcVar10;
                  uStack_50 = RoomSearchUI::GetGameMode();
                  if ((*(int *)(iVar7 + 0x4c) == 0) ||
                     (puVar11 = (undefined4 *)RoomSearchUI::GetWinCondition(),
                     *(int *)(iVar7 + 0x4c) == 0)) goto LAB_001f4ff4;
                  uStack_5c = uVar9;
                  uStack_58 = (uint)bVar1;
                  uStack_54 = uVar6;
                  uVar6 = RoomSearchUI::GetWinValue();
                  if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_001f4ff4;
                  uStack_60 = 1;
                  uVar9 = RoomSearchUI::GetIsBalance();
                  if (*(int *)(iVar7 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar12 = RoomSearchUI::GetPlayerNumber();
                  uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  pcStack_7c = pcStack_4c;
                  uStack_78 = uStack_50;
                  ppuStack_64 = (undefined4 **)0x0;
                  pcStack_74 = (code *)puVar11;
                  puStack_70 = (undefined *)uVar6;
                  pcStack_6c = (char *)uVar9;
                  puStack_68 = (undefined *)uVar12;
                  SearchRoomAdvancedRequest::_ctor(uVar13,uStack_54,uStack_58,uStack_5c);
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  piVar8 = (int *)NetworkManager::SendRequest(iVar20,uVar13,0);
                  uVar21 = uStack_60;
                }
                else {
                  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(uVar9,uVar6,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
LAB_001f4fd6:
                  piVar8 = (int *)NetworkManager::SendRequest(iVar20,uVar9,0);
                }
                if (uVar21 == 1) {
                  if (*(int *)(iVar7 + 0x58) == 0) {
LAB_001f4ff4:
                    iVar7 = func_0x00e899f0();
                    iVar7 = *(int *)(iVar7 + 0x6c);
                    if (iVar7 == 0) {
                      iVar7 = func_0x00e899f0();
                    }
                    return (int *)(uint)*(byte *)(iVar7 + 0x50);
                  }
                  piVar8 = (int *)NetLoadingUI::Show(*(int *)(iVar7 + 0x58),5);
                }
                return piVar8;
              }
              if (*(int *)(iVar7 + 0x50) != 0) {
                piVar8 = (int *)UISliderTab::GetSelectIndex(*(int *)(iVar7 + 0x50),0);
                if (piVar8 == (int *)(uint)*(byte *)(iVar7 + 0x54)) {
                  return piVar8;
                }
                if (*(int *)(iVar7 + 0x50) != 0) {
                  uVar2 = UISliderTab::GetSelectIndex(*(int *)(iVar7 + 0x50),0);
                  *(undefined1 *)(iVar7 + 0x54) = uVar2;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              *(undefined1 *)(iVar7 + 0x98) = 0;
              if (piVar15 != (int *)0x0) {
                RoomSearchUI::ResetAllConditions();
                MultiPlayerUI::SetAdvancedBtnText(iVar7);
                iVar20 = *(int *)(iVar7 + 0x50);
                if (iVar20 != 0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          piVar14 = *(int **)(iVar7 + 0x94);
          if (piVar8 != piVar14) {
            return piVar15;
          }
          if (piVar14 == (int *)0x0) goto LAB_001f6308;
          bVar1 = *(byte *)(piVar14 + 0x13);
          piVar8 = *(int **)PTR_DAT_0127e7f0;
          if (((*(byte *)((int)piVar8 + 0xad) & 1) != 0) && (piVar8[0x18] == 0)) {
            func_0x00e97f1c();
            piVar8 = *(int **)puVar18;
          }
          iVar20 = piVar8[0x14];
          if ((int *)(uint)bVar1 == (int *)(uint)*(byte *)(iVar20 + 0x16)) {
            if (extraout_r2 != (undefined *)0x9) {
              return piVar8;
            }
            if (*(int *)(iVar7 + 0x94) == 0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)((int)piVar8 + 0xad) & 1) != 0) && (piVar8[0x18] == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar18 + 0x50);
          }
          piVar8 = (int *)(uint)*(byte *)(iVar20 + 0x20);
          if ((int *)(uint)bVar1 != piVar8) {
            return piVar8;
          }
          if (extraout_r2 == (undefined *)0x9) {
            if (*(int *)(iVar7 + 0x94) != 0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2 != (undefined *)0xa) {
            return piVar8;
          }
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_001f6308;
          func_0x00e97d5c(&uStack_40,0xd);
          (**(code **)pcStack_3c)(uStack_40);
          iVar20 = *(int *)(iVar7 + 8);
          if (iVar20 == 0) goto LAB_001f714e;
LAB_001f6e78:
          uVar6 = 4;
LAB_001f6ebc:
          puStack_70 = (undefined *)0x0;
          pcStack_74 = (code *)0x0;
          piVar8 = (int *)UIStateManager::FrGoToPhase(iVar20,uVar6,0,0);
          return piVar8;
        }
        iVar5 = *(int *)(iVar7 + 8);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          piVar15 = (int *)UIManager::SetEnable(iVar20,1,0);
          if (extraout_r2 == (undefined *)0x1) {
            if (*(int *)(iVar7 + 0x48) != 0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar23 = (undefined *)0x1;
LAB_001f679c:
            if (*(int *)(iVar7 + 0x58) != 0) {
              NetLoadingUI::Show(*(int *)(iVar7 + 0x58),5);
              if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              if (iVar20 != 0) {
                uVar6 = GameApp::GetUserState(iVar20,0);
                uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(uVar9,uVar6,0);
                iVar20 = GameApp::GetInstance(0,0);
                if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                  NetworkManager::SendRequest(iVar20,uVar9,0);
                  if (*(int *)(iVar7 + 0x40) != 0) {
                    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                    func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                    iVar20 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                    if (iVar20 != 0) {
                      uStack_60 = Room::getRoomID(iVar20,0);
                      iVar20 = TimeManager::GetInstance(0,0);
                      if (iVar20 != 0) {
                        sVar3 = *(short *)(iVar20 + 0x18);
                        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        pcStack_74 = (code *)0x0;
                        JoinRoomRequest::_ctor(uVar6,uStack_60,puVar23,(int)sVar3);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) &&
                           (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                          NetworkManager::SendRequest(iVar20,uVar6,0);
                          if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = Lobby::GetInstance(0,0);
                          if (*(int *)(iVar7 + 0x40) != 0) {
                            uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                            func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                            iVar5 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                            if ((iVar5 != 0) && (uVar6 = Room::getRoomID(iVar5,0), iVar20 != 0)) {
                              Lobby::SetCurrentRoomID(iVar20,uVar6,0);
                              iVar20 = Lobby::GetInstance(0,0);
                              if (*(int *)(iVar7 + 0x40) != 0) {
                                uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                                iVar5 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                                if ((iVar5 != 0) && (uVar6 = Room::getMapID(iVar5,0), iVar20 != 0))
                                {
                                  piVar8 = (int *)Lobby::SetCurrentRoomMapID(iVar20,uVar6,0);
                                  return piVar8;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar18 = PTR_DAT_0127cbe4;
            if (puVar23 != (undefined *)0x0) {
              return piVar15;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = Lobby::GetInstance(0,0);
            if (iVar20 != 0) {
              iVar20 = Lobby::GetRoomList(iVar20,0);
              if (*(int *)(iVar7 + 0x40) != 0) {
                iVar5 = *(int *)(*(int *)(iVar7 + 0x40) + 0x58);
                if (iVar5 == -1) {
LAB_001f6ec8:
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    piVar8 = (int *)PasswordUI::ShowErrorMsg();
                    return piVar8;
                  }
                }
                else if (iVar20 != 0) {
                  func_0x00e97d5c(&uStack_40,0x14,iVar20);
                  iVar19 = (**(code **)pcStack_3c)(uStack_40);
                  if (iVar19 <= iVar5) goto LAB_001f6ec8;
                  if (*(int *)(iVar7 + 0x40) != 0) {
                    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x40) + 0x58);
                    iVar19 = *(int *)(iVar7 + 0x48);
                    func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                    iVar5 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                    if ((iVar5 != 0) && (sVar3 = Room::getRoomPassword(iVar5,0), iVar19 != 0)) {
                      sVar4 = PasswordUI::PasswordToShort(iVar19);
                      if (sVar4 != sVar3) goto LAB_001f6ec8;
                      if (*(int *)(iVar7 + 0x48) != 0) {
                        func_0x00e97d5c(&uStack_40,0xd);
                        (**(code **)pcStack_3c)(uStack_40);
                        if (*(int *)(iVar7 + 0x58) != 0) {
                          NetLoadingUI::Show(*(int *)(iVar7 + 0x58),5);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if (iVar5 != 0) {
                            uVar6 = GameApp::GetUserState(iVar5,0);
                            uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(uVar9,uVar6,0);
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 != 0) &&
                               (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                              NetworkManager::SendRequest(iVar5,uVar9,0);
                              iVar5 = GameApp::GetInstance(0,0);
                              if ((iVar5 != 0) &&
                                 (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                                uVar24 = UserState::GetRank(iVar5,0);
                                iVar5 = (int)((ulonglong)uVar24 >> 0x20);
                                iVar19 = (int)uVar24;
                                if (iVar19 != 0) {
                                  iVar5 = *(int *)(iVar7 + 0x40);
                                }
                                if (iVar19 != 0 && iVar5 != 0) {
                                  uStack_60 = (uint)*(byte *)(iVar19 + 0x10);
                                  uVar6 = *(undefined4 *)(iVar5 + 0x58);
                                  func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                  iVar5 = (**(code **)pcStack_3c)(uStack_40,uVar6);
                                  if (iVar5 != 0) {
                                    piVar14 = (int *)Room::getRoomID(iVar5,0);
                                    iVar5 = TimeManager::GetInstance(0,0);
                                    if (iVar5 != 0) {
                                      sVar3 = *(short *)(iVar5 + 0x18);
                                      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      pcStack_74 = (code *)0x0;
                                      JoinRoomRequest::_ctor(uVar6,piVar14,uStack_60,(int)sVar3);
                                      iVar5 = GameApp::GetInstance(0,0);
                                      if ((iVar5 != 0) &&
                                         (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar5,uVar6,0);
                                        iVar5 = *(int *)puVar18;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar5 = Lobby::GetInstance(0,0);
                                        if (*(int *)(iVar7 + 0x40) != 0) {
                                          piVar8 = *(int **)(*(int *)(iVar7 + 0x40) + 0x58);
                                          func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                          iVar20 = (**(code **)pcStack_3c)(uStack_40,piVar8);
                                          if (iVar20 != 0) {
                                            uVar6 = Room::getRoomID(iVar20,0);
                                            if (iVar5 != 0) goto LAB_001f7018;
                                            func_0x00e899f0(uVar6,uVar6);
                                            puVar23 = puVar18;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar18 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (iVar20 == 0);
  AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar18 + 0x50),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_54,0,0);
  puStack_70 = *(undefined **)(iVar7 + 0x84);
  pcStack_6c = *(char **)(iVar7 + 0x88);
  puStack_68 = *(undefined **)(iVar7 + 0x8c);
  pcStack_74 = pcStack_4c;
  ppuStack_64 = (undefined4 **)0x0;
  System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
  puStack_44 = (undefined *)uStack_58;
  uStack_48 = uStack_5c;
  dVar25 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
  piVar14 = SUB84(dVar25,0);
  if (1.0 <= dVar25) {
    piVar14 = (int *)MultiPlayerUI::RefreshRoomList(iVar7,1);
  }
LAB_001f6004:
  return piVar14;
}



// void JoinRoomResponse__ProcessRobotLogic (JoinRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a97e8

int JoinRoomResponse::ProcessRobotLogic(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined1 auStackY_30 [20];
  
  if (cRam0141df14 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar3;
    uVar3 = func_0x00e8f1d0(1099);
    *(undefined4 *)PTR_DAT_0127ea9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x44c);
    cRam0141df14 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa0 = uVar3;
  }
  if (param_2 == 0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141df18 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
      cRam0141df18 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
    uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar7);
    uVar3 = func_0x00e860a0(uVar7,uVar3);
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,0x2f);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x20) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x24) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    puVar6 = *(undefined1 **)(*(int *)puVar2 + 0x50);
    *(undefined1 *)(iVar4 + 0x34) = *puVar6;
    uVar7 = *(undefined4 *)puVar1;
    uVar3 = *(undefined4 *)(puVar6 + 0x6c);
    func_0x00e87108(uVar7);
    uVar3 = func_0x00e860a0(uVar7,uVar3);
    *(undefined4 *)(iVar4 + 0x5c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 0x60) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar7);
    *(undefined4 *)(iVar4 + 100) = uVar3;
    return iVar4;
  }
  if (*(short *)(param_1 + 10) == -1) {
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127eaa0;
    uVar7 = *(undefined4 *)PTR_DAT_0127ea98;
  }
  else {
    Robot::SetState(param_2,*(undefined4 *)(param_2 + 0x4c),0);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127ea9c;
    uVar7 = *(undefined4 *)PTR_DAT_0127ea98;
  }
  iVar4 = System.String::Concat(0,uVar7,uVar3,uVar8,0);
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,iVar4,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(auStackY_30 + 0x18,3,iVar4);
    uVar3 = (*(code *)*unaff_r4)(unaff_r8);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  iVar4 = (*pcRam014249d8)(0,uVar3,0);
  return iVar4;
}



