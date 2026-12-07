// GetRoomDataResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetRoomDataResponse___ctor (GetRoomDataResponse_o* __this, const MethodInfo* method);
// RVA 0x1a86fc

void GetRoomDataResponse::_ctor(void)

{
  return;
}



// void GetRoomDataResponse__ReadData (GetRoomDataResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a8704

/* WARNING: Type propagation algorithm not settling */

uint GetRoomDataResponse::ReadData(int **param_1,int **param_2)

{
  undefined4 uVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int ***pppiVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *****pppppiVar11;
  undefined *puVar12;
  int iVar13;
  undefined *puVar14;
  undefined1 uVar15;
  undefined *puVar16;
  uint extraout_r2;
  int extraout_r2_00;
  undefined *extraout_r2_01;
  int ******ppppppiVar17;
  int **ppiVar18;
  undefined *puVar19;
  int **ppiVar20;
  int ****ppppiVar21;
  undefined4 *unaff_r6;
  int iVar22;
  undefined4 *puVar23;
  int ***unaff_r10;
  int *unaff_r11;
  undefined4 uVar24;
  bool bVar25;
  double *pdVar26;
  uint in_fpscr;
  double dVar27;
  double dVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined *puStack_124;
  int iStack_120;
  undefined *puStack_11c;
  int ******ppppppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  int *piStack_108;
  int **ppiStack_104;
  int ***pppiStack_100;
  int *piStack_fc;
  int ***pppiStack_f8;
  int *piStack_f4;
  undefined *puStack_f0;
  int *****pppppiStack_ec;
  undefined4 *puStack_e8;
  int *****pppppiStack_e4;
  undefined4 uStack_e0;
  int **ppiStack_dc;
  double dStack_d8;
  undefined4 *puStack_d0;
  int ****ppppiStack_cc;
  int ****ppppiStack_c8;
  int ***pppiStack_c4;
  int *piStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int ***pppiStack_88;
  int ***pppiStack_84;
  int *piStack_80;
  undefined *puStack_7c;
  int **ppiStack_78;
  int ***pppiStack_74;
  int *piStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  int **ppiStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  int **ppiStack_58;
  int **ppiStack_54;
  int **ppiStack_50;
  int **ppiStack_4c;
  int **ppiStack_48;
  int **ppiStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  int **ppiStack_2c;
  int **ppiStack_28;
  int **ppiStack_24;
  
  if (cRam0141deec == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c2);
    *(undefined4 *)PTR_DAT_0127e854 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c5);
    *(undefined4 *)PTR_DAT_0127e848 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141deec = '\x01';
  }
  ppiVar2 = (int **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(ppiVar2,param_2,0);
  if (ppiVar2 != (int **)0x0) {
    unaff_r6 = (undefined4 *)BytesBuffer::ReadByte(ppiVar2,0);
    piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e854);
    Room::_ctor(piVar3,unaff_r6,0);
    param_1[3] = piVar3;
    param_2 = (int **)0x0;
    ppiStack_38 = param_1;
    if (piVar3 != (int *)0x0) {
      ppiStack_24 = (int **)Room::GetAllPlayers(piVar3,0);
      param_2 = (int **)0x0;
      if (unaff_r6 != (undefined4 *)0x0) {
        param_2 = (int **)0x0;
        unaff_r11 = (int *)0x0;
        ppiStack_28 = ppiStack_24 + 4;
        puStack_34 = (undefined4 *)PTR_DAT_0127e848;
        do {
          unaff_r10 = (int ***)BytesBuffer::ReadString(ppiVar2,0);
          if (unaff_r10 == (int ***)0x0) {
            if (ppiStack_24 == (int **)0x0) goto LAB_001ac936;
            if (ppiStack_24[3] <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ppiStack_28[(int)unaff_r11] = (int *)0x0;
            BytesBuffer::ReadByte(ppiVar2,0);
          }
          else {
            ppiStack_2c = param_2;
            param_2 = (int **)BytesBuffer::ReadByte(ppiVar2,0);
            param_1 = (int **)func_0x00e919f4(*puStack_34);
            RoomPlayer::_ctor(param_1,0);
            ppiVar18 = ppiStack_24;
            if (ppiStack_24 == (int **)0x0) goto LAB_001ac936;
            ppiStack_30 = param_2;
            if (ppiStack_24[3] <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
              param_2 = ppiVar18;
            }
            if ((param_1 != (int **)0x0) &&
               (iVar4 = func_0x00e87760((*ppiVar18)[6],*param_1), param_2 = ppiVar18, iVar4 == 0))
            goto LAB_001ac93a;
            ppiStack_28[(int)unaff_r11] = (int *)param_1;
            ppiStack_24 = ppiVar18;
            if (ppiVar18[3] <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
              param_1 = (int **)ppiStack_28[(int)unaff_r11];
            }
            if (param_1 == (int **)0x0) goto LAB_001ac932;
            RoomPlayer::setPlayerName(param_1,unaff_r10,0);
            if (ppiStack_24[3] <= unaff_r11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ppiVar18 = ppiStack_2c;
            param_2 = ppiStack_2c;
            if (ppiStack_28[(int)unaff_r11] == (int *)0x0) goto LAB_001ac932;
            RoomPlayer::set_RankID(ppiStack_28[(int)unaff_r11],ppiStack_30,0);
            param_2 = (int **)(((uint)ppiVar18 & 0xff) + 1);
          }
          unaff_r11 = (int *)((int)unaff_r11 + 1);
        } while ((int)unaff_r11 < (int)unaff_r6);
      }
      ppiVar2 = ppiStack_38;
      if (ppiStack_38[3] != (int *)0x0) {
        Room::setJoinedPlayer(ppiStack_38[3],(uint)param_2 & 0xff,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = Lobby::GetInstance(0,0);
        if (uVar5 != 0) {
          *(int **)(uVar5 + 0x18) = ppiVar2[3];
          return uVar5;
        }
      }
LAB_001ac932:
      func_0x00e899f0();
    }
  }
LAB_001ac936:
  ppiVar18 = param_2;
  func_0x00e899f0();
LAB_001ac93a:
  func_0x00e89c8c();
  iVar4 = func_0x00199dc4();
  uStack_3c = 0x1ac943;
  ppiStack_48 = ppiVar2;
  ppiStack_44 = ppiVar18;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  if (cRam0141def0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar1 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar1;
    cRam0141def0 = '\x01';
  }
  iVar6 = UnityEngine.GameObject::Find(0,uVar1,0);
  uVar5 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (uVar5 != 1) {
    return uVar5;
  }
  if (iVar6 == 0) {
LAB_001ac9f8:
    uVar5 = func_0x00e899f0();
    return uVar5;
  }
  pppiVar7 = (int ***)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar6,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar5 = UnityEngine.Object::op_Inequality(0,pppiVar7,0,0);
  ppiStack_4c = ppiStack_48;
  if (uVar5 != 1) {
    return uVar5;
  }
  if (pppiVar7 == (int ***)0x0) goto LAB_001ac9f8;
  uVar1 = *(undefined4 *)(iVar4 + 0xc);
  ppiStack_48 = ppiStack_44;
  ppiStack_44 = (int **)unaff_r6;
  if (cRam0141e864 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xdc,uVar1,0);
    *(int *)PTR_DAT_0127cbe4 = iVar4;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    Lobby::SetCurrentRoom(iVar4,uVar1,0);
    uVar5 = UIStateManager::FrGetCurrentPhase(pppiVar7,0);
    if (uVar5 != 0xc) {
      return uVar5;
    }
    if (pppiVar7[0xf] != (int **)0x0) {
      ReadyGameMasterUI::ResetUIPlayer();
      ppiVar2 = ppiStack_44;
      if (pppiVar7[0xf] != (int **)0x0) {
        ppiVar18 = ppiStack_4c;
        ppiVar20 = ppiStack_48;
        puVar23 = ppiStack_44;
        if (pppiVar7[0xf][0xb] != (int *)0x0) {
          func_0x00e97d5c(&ppiStack_48,0xd);
          uVar5 = (*(code *)*ppiStack_44)(ppiStack_48);
          return uVar5;
        }
        iVar4 = func_0x00e899f0();
        ppiStack_4c = (int **)0x20353f;
        ppiStack_58 = ppiVar18;
        ppiStack_54 = ppiVar20;
        ppiStack_50 = &piStack_40;
        if (cRam0141e55c == '\x01') {
          iVar6 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar6 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar6;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = Lobby::GetInstance(0,0);
        if (iVar6 != 0) {
          iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
          iVar10 = *(int *)(iVar4 + 0x24);
          if (iVar10 != 0) {
            if (iVar6 == 1) {
              UIControl::set_Visible(iVar10,1,0);
              uVar5 = *(uint *)(iVar4 + 0x24);
              if (uVar5 != 0) {
                uVar15 = 1;
code_r0x000ee728:
                *(undefined1 *)(uVar5 + 0x21) = uVar15;
                return uVar5;
              }
            }
            else {
              UIControl::set_Visible(iVar10,0,0);
              uVar5 = *(uint *)(iVar4 + 0x24);
              if (uVar5 != 0) {
                uVar15 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        iStack_98 = func_0x00e899f0();
        uStack_5c = 0x2035d9;
        puStack_68 = (undefined4 *)0x141e55c;
        dVar27 = 1.3048144671271376e-302;
        ppiStack_78 = param_1;
        pppiStack_74 = unaff_r10;
        piStack_70 = unaff_r11;
        iStack_6c = iVar4;
        ppiStack_64 = (int **)puVar23;
        pppiStack_60 = &ppiStack_50;
        if (cRam0141e560 == '\0') {
          uVar1 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
          uVar1 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar1;
          uVar1 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
          uVar1 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
          uVar1 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar1;
          uVar1 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
          uVar1 = func_0x00e8e7f8(0x182);
          *(undefined4 *)PTR_DAT_0127db40 = uVar1;
          cRam0141e560 = '\x01';
        }
        puStack_7c = (undefined *)0x0;
        piStack_80 = (int *)0x0;
        dVar28 = dVar27;
        if (*(char *)(iStack_98 + 0xc) == '\x02') {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
            iVar4 = GameMode::IsCoopMode(iVar4,0);
            if (iVar4 == 0) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = 0;
              System.DateTime::get_Now(&puStack_8c,0,0);
              param_1 = &piStack_c0;
              piStack_c0 = *(int **)(iStack_98 + 0x30);
              iStack_bc = *(int *)(iStack_98 + 0x34);
              ppiVar2 = *(int ***)(iStack_98 + 0x38);
              pppiStack_c4 = pppiStack_84;
              iStack_b4 = 0;
              puStack_b8 = ppiVar2;
              System.DateTime::op_Subtraction(&piStack_94,0,puStack_8c,pppiStack_88);
              puStack_7c = (undefined *)uStack_90;
              piStack_80 = piStack_94;
              iVar6 = Res2DManager::GetInstance(0,0);
              if (iVar6 != 0) {
                iVar4 = *(int *)(iVar6 + 0x1c);
              }
              dVar28 = (double)CONCAT44(pppiStack_84,iVar4);
              if (iVar6 == 0 || iVar4 == 0) goto LAB_002039ae;
              if (*(uint *)(iVar4 + 0xc) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              param_1 = *(int ***)(iVar4 + 0x54);
              if (param_1 != (int **)0x0) {
                dVar27 = (double)System.TimeSpan::get_TotalSeconds(&piStack_80,0);
                puVar19 = PTR_DAT_0127eeb4;
                iVar4 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar19;
                }
                ppiVar2 = (int **)UnityEngine.Mathf::Min
                                            (0,(int)(longlong)dVar27,
                                             *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18),0);
                iVar4 = *(int *)(iStack_98 + 0x40);
                iVar6 = *(int *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar1 = System.Convert::ToString(0,iVar6 - (int)ppiVar2,0);
                dVar28 = 0.0;
                if (iVar4 == 0) goto LAB_002039ae;
                pppiStack_c4 = (int ***)0x0;
                UINumeric::SetNumeric(iVar4,param_1,1,uVar1);
              }
              dVar27 = (double)System.TimeSpan::get_TotalSeconds(&piStack_80,0);
              ppiVar2 = (int **)PTR_DAT_0127eeb4;
              iVar4 = *(int *)PTR_DAT_0127eeb4;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = (int)*ppiVar2;
              }
              dVar28 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              if (dVar28 <= dVar27) {
                ReadyGameMasterUI::StartGame(iStack_98);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iStack_ac = iPhoneInputMgr::MockTouches(0,0);
            dVar28 = dVar27;
            if (iStack_ac != 0) {
              unaff_r11 = (int *)(iStack_ac + 0x2c);
              param_1 = (int **)0x0;
              do {
                if ((int)*(int ***)(iStack_ac + 0xc) <= (int)param_1) {
                  return 0;
                }
                if (*(int ***)(iStack_ac + 0xc) <= param_1) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                dVar28 = dVar27;
                if (*(int *)(iStack_98 + 8) == 0) break;
                iStack_9c = unaff_r11[-7];
                iStack_a0 = unaff_r11[-6];
                piStack_a4 = (int *)unaff_r11[-5];
                unaff_r10 = (int ***)unaff_r11[-4];
                ppiVar2 = (int **)unaff_r11[-1];
                iVar6 = unaff_r11[-2];
                pdVar26 = (double *)(unaff_r11 + -3);
                piVar3 = *(int **)pdVar26;
                dVar27 = *pdVar26;
                dVar28 = *pdVar26;
                iStack_a8 = *unaff_r11;
                iVar4 = UnityEngine.Object::op_Inequality
                                  (0,*(undefined4 *)(*(int *)(iStack_98 + 8) + 0x24),0,0);
                if (iVar4 == 1) {
                  iVar10 = *(int *)(iStack_98 + 8);
                  iVar4 = 0;
                  if (iVar10 != 0) {
                    iVar4 = *(int *)(iVar10 + 0x24);
                  }
                  if (iVar10 == 0 || iVar4 == 0) break;
                  iStack_b4 = iStack_a8;
                  uStack_b0 = 0;
                  pppiStack_c4 = unaff_r10;
                  piStack_c0 = piVar3;
                  iStack_bc = iVar6;
                  puStack_b8 = ppiVar2;
                  UIManager::HandleInput(iVar4,iStack_9c,iStack_a0,piStack_a4);
                }
                unaff_r11 = unaff_r11 + 8;
                param_1 = (int **)((int)param_1 + 1);
              } while( true );
            }
          }
        }
        else {
          if (*(char *)(iStack_98 + 0xc) != '\0') {
            return 0;
          }
          iVar4 = ReadyGameMasterUI::Create(iStack_98);
          puVar19 = PTR_DAT_0127cbe4;
          if (iVar4 != 1) {
            return 0;
          }
          *(undefined1 *)(iStack_98 + 0xc) = 2;
          if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            uVar1 = Lobby::GetCurrentRoomID(iVar4,0);
            uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(uVar9,uVar1,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            dVar28 = (double)CONCAT44(uVar1,uVar9);
            if ((iVar4 != 0) &&
               (iVar4 = GameApp::GetNetworkManager(iVar4,0), dVar28 = (double)CONCAT44(uVar1,uVar9),
               iVar4 != 0)) {
              NetworkManager::SendRequest(iVar4,uVar9,0);
              return 0;
            }
          }
        }
LAB_002039ae:
        pppppiVar11 = (int *****)((ulonglong)dVar28 >> 0x20);
        iVar4 = func_0x00e899f0();
        ppppiStack_c8 = (int ****)0x2039b3;
        ppiStack_dc = param_1;
        puStack_d0 = ppiVar2;
        ppppiStack_cc = &pppiStack_60;
        dStack_d8 = dVar28;
        if (cRam0141e564 == '\0') {
          uVar1 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
          uVar1 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar1;
          uVar1 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar1;
          cRam0141e564 = '\x01';
        }
        puVar19 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) goto LAB_00203b4c;
        iVar6 = GameApp::GetGameMode(iVar6,0);
        if (iVar6 == 0) goto LAB_00203b4c;
        iVar6 = GameMode::IsCoopMode(iVar6,0);
        if (iVar6 == 1) {
          pppppiVar11 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(pppppiVar11,0);
          iVar6 = *(int *)puVar19;
          if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar6 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 == 0) {
LAB_00203b4c:
            iVar10 = func_0x00e899f0();
            uStack_e0 = 0x203b51;
            puStack_f0 = puVar19;
            iVar6 = 0x141e568;
            piStack_fc = (int *)iVar4;
            pppiStack_f8 = unaff_r10;
            piStack_f4 = unaff_r11;
            pppppiStack_ec = pppppiVar11;
            puStack_e8 = ppiVar2;
            pppppiStack_e4 = &ppppiStack_cc;
            if (cRam0141e568 == '\0') {
              uVar1 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar1;
              uVar1 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar1;
              uVar1 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar1;
            }
            iVar4 = Res2DManager::GetInstance(0,0);
            if (iVar4 != 0) {
              iVar6 = *(int *)(iVar4 + 0x1c);
            }
            if (iVar4 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar25 = *(int *)(iVar6 + 0x28) == 0;
              uVar5 = 0;
              if (!bVar25) {
                uVar5 = *(uint *)(iVar10 + 0x28);
              }
              if (bVar25 || uVar5 == 0) {
                return uVar5;
              }
              uVar5 = UIControl::get_Visible(uVar5,0);
              if (uVar5 != 1) {
                return uVar5;
              }
              if (*(int *)(iVar10 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar10 + 0x28) + 0x50) == 0) {
                  return 0;
                }
                iVar4 = func_0x001ce94c(*(undefined4 *)(iVar10 + 8),*(undefined4 *)PTR_DAT_0127ee58)
                ;
                uVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
                if (uVar5 != 1) {
                  return uVar5;
                }
                iVar6 = *(int *)(iVar10 + 0x28);
                if (iVar6 != 0) {
                  iVar22 = 0;
                  piStack_108 = (int *)PTR_DAT_0127c380;
                  piStack_10c = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar6 + 0x50) == 0) break;
                    func_0x00e97d5c(&ppiStack_104,0x14);
                    uVar5 = (*(code *)*pppiStack_100)(ppiStack_104);
                    if ((int)uVar5 <= iVar22) {
                      return uVar5;
                    }
                    iVar13 = *(int *)(iVar10 + 0x28);
                    iVar6 = extraout_r2_00;
                    if (iVar13 != 0) {
                      iVar6 = *(int *)(iVar13 + 0x50);
                    }
                    if (iVar13 == 0 || iVar6 == 0) break;
                    func_0x00e97d5c(&ppiStack_104,0x1f);
                    iVar6 = (*(code *)*pppiStack_100)(ppiStack_104,iVar22);
                    if (iVar6 == 0) break;
                    iVar13 = *(int *)(iVar6 + 0x44);
                    if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_108 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar13 == 0) break;
                    iVar13 = System.String::Equals(iVar13,**(undefined4 **)(*piStack_108 + 0x50),0);
                    if (iVar13 == 0) {
                      iVar13 = 0;
                      if (iVar4 != 0) {
                        iVar13 = *(int *)(iVar4 + 0x68);
                      }
                      if (iVar4 == 0 || iVar13 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar13,3,0);
                      puVar23 = *(undefined4 **)(iVar6 + 0x44);
                      uVar1 = *(undefined4 *)(iVar6 + 0x48);
                      uVar9 = *(undefined4 *)(iVar6 + 0x4c);
                      ppppppiVar17 = *(int *******)(iVar6 + 0x50);
                      uVar24 = *(undefined4 *)(iVar6 + 0x54);
                      puVar19 = *(undefined **)(iVar4 + 0x68);
                      if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_10c + 0x60) == 0)) {
                        puStack_11c = puVar19;
                        ppppppiStack_118 = ppppppiVar17;
                        uStack_114 = uVar9;
                        uStack_110 = uVar1;
                        func_0x00e97f1c();
                        uVar1 = uStack_110;
                        uVar9 = uStack_114;
                        ppppppiVar17 = ppppppiStack_118;
                        puVar19 = puStack_11c;
                      }
                      iStack_120 = 0;
                      uStack_12c = uVar24;
                      puStack_128 = puVar23;
                      puStack_124 = puVar19;
                      UnityEngine.GUI::Label(0,uVar1,uVar9,ppppppiVar17);
                    }
                    iVar6 = *(int *)(iVar10 + 0x28);
                    iVar22 = iVar22 + 1;
                  } while (iVar6 != 0);
                }
              }
            }
            uVar5 = func_0x00e899f0();
            return uVar5;
          }
          iVar6 = GameApp::GetNetworkManager(iVar6,0);
          if (iVar6 == 0) goto LAB_00203b4c;
          NetworkManager::SendRequest(iVar6,pppppiVar11,0);
          puVar12 = *(undefined **)(iVar4 + 0x2c);
          if (puVar12 == (undefined *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 == 0) goto LAB_00203b4c;
          iVar6 = GameApp::GetGameMode(iVar6,0);
          if (iVar6 == 0) goto LAB_00203b4c;
          ppiVar2 = (int **)GameMode::IsTeamMode(iVar6,0);
          pppppiVar11 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor(pppppiVar11,0);
          iVar6 = *(int *)puVar19;
          uVar5 = 0xffff;
          uVar30 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
          if (ppiVar2 != (int **)0x1) {
LAB_00203b10:
            iVar6 = (int)uVar30;
            if (((uint)(uVar30 >> 0x20) & uVar5) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (iVar6 == 0) goto LAB_00203b4c;
          iVar6 = GameApp::GetNetworkManager(iVar6,0);
          if (iVar6 == 0) goto LAB_00203b4c;
          NetworkManager::SendRequest(iVar6,pppppiVar11,0);
          puVar12 = *(undefined **)(iVar4 + 0x2c);
          if (puVar12 == (undefined *)0x0) {
            uVar30 = func_0x00e899f0();
            uVar5 = extraout_r2;
            goto LAB_00203b10;
          }
        }
        ppiVar2 = ppiStack_dc;
        if (cRam0141e4a8 == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar4 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar4;
          cRam0141e4a8 = '\x01';
        }
        *(undefined4 *)(puVar12 + 0x60) = 0xf;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&pppppiStack_e4,0,0);
        *(int ***)(puVar12 + 0x5c) = ppiStack_dc;
        *(ulonglong *)(puVar12 + 0x54) = CONCAT44(uStack_e0,pppppiStack_e4);
        iVar6 = *(int *)(puVar12 + 0x3c);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && iVar4 != 0) {
          UIManager::SetEnable(iVar4,0,0);
          UIControl::set_Visible(puVar12,1,0);
          UIControl::set_Enable(puVar12,1,0);
          uVar5 = UIPanelX::Show(puVar12,0);
          return uVar5;
        }
        iVar6 = func_0x00e899f0();
        puStack_e8 = (undefined4 *)0x1e527f;
        puStack_f0 = (undefined *)0x141e4a8;
        piStack_f4 = (int *)0xf;
        iVar4 = 0x141e3a0;
        ppiStack_104 = ppiVar2;
        pppiStack_100 = unaff_r10;
        piStack_fc = unaff_r11;
        pppiStack_f8 = (int ***)puVar12;
        pppppiStack_ec = &ppppiStack_cc;
        if (cRam0141e3a0 == '\0') {
          uVar1 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
          uVar1 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar1;
          uVar1 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar1;
          uVar1 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar1;
          uVar1 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
          uVar1 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar1;
        }
        puVar19 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar4 = GameApp::GetNetworkManagerIAP(iVar10,0);
          if (iVar4 != 0) {
            NetworkManager::ProcessReceivedPackets(iVar4,0);
          }
          puVar12 = PTR_DAT_0127e7d4;
          iVar10 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar12;
          }
          if ((*(char *)(*(int *)(iVar10 + 0x50) + 0x1c) != '\0') && (iVar4 != 0)) {
            IAPUI::UpdatePrice(iVar6);
          }
          UIPanelX::Update(iVar6,0);
          iVar10 = Res2DManager::GetInstance(0,0);
          if (iVar10 != 0) {
            iVar4 = *(int *)(iVar10 + 0x1c);
          }
          if (iVar10 != 0 && iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)puVar19;
            uVar1 = *(undefined4 *)(iVar4 + 0x54);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              iVar10 = GameApp::GetUserState(iVar10,0);
              if (iVar10 != 0) {
                piVar3 = (int *)UserState::GetMithril(iVar10,0);
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 != 0) {
                  iVar10 = GameApp::GetUserState(iVar10,0);
                  if (iVar10 != 0) {
                    piVar8 = (int *)UserState::GetCash(iVar10,0);
                    iVar4 = *(int *)(iVar6 + 0x74);
                    if (iVar4 != 0) {
                      piStack_108 = piVar8;
                      uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_108);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0);
                      uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar9,0);
                      uStack_110 = 0;
                      UINumeric::SetNumeric(iVar4,uVar1,1,uVar9);
                    }
                    iVar4 = *(int *)(iVar6 + 0x70);
                    if (iVar4 != 0) {
                      piStack_10c = piVar3;
                      uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_10c);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0);
                      uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar9,0);
                      uStack_110 = 0;
                      UINumeric::SetNumeric(iVar4,uVar1,1,uVar9);
                    }
                    uVar5 = IAPUI::GetPurchaseStatus(iVar6);
                    return uVar5;
                  }
                }
              }
            }
          }
        }
        iVar6 = func_0x00e899f0();
        uStack_114 = 0x1e554b;
        puStack_11c = puVar19;
        puStack_124 = puVar12;
        iStack_120 = iVar4;
        ppppppiStack_118 = &pppppiStack_ec;
        if (cRam0141e3a4 == '\0') {
          uVar1 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar1;
          uVar1 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
          cRam0141e3a4 = '\x01';
        }
        puVar19 = PTR_DAT_0127e7d4;
        iVar4 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar19;
        }
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x18) == 9) {
          return 9;
        }
        iVar4 = IAP::purchaseStatus(0,0,0);
        if (iVar4 == 0) {
          return 0;
        }
        if (iVar4 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 == 0) goto LAB_001e569c;
          iVar4 = GameApp::GetUserState(iVar4,0);
          if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar4 == 0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18),0);
          *(undefined4 *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStack_12c,0xd);
          (*(code *)*puStack_128)(uStack_12c);
          if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_001e569c;
          iVar4 = *(int *)(*(int *)(iVar6 + 0x3c) + 0x24);
          if (iVar4 != 0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar4 = *(int *)puVar19;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar19;
        }
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar6 + 0x78) != 0) {
          func_0x00e97d5c(&uStack_12c,0xd);
          (*(code *)*puStack_128)(uStack_12c);
          iVar6 = *(int *)(iVar6 + 0x3c);
          iVar4 = 0;
          if (iVar6 != 0) {
            iVar4 = *(int *)(iVar6 + 0x24);
          }
          if (iVar6 != 0 && iVar4 != 0) {
LAB_001e5690:
            uVar5 = UIManager::SetEnable(iVar4,0,0);
            return uVar5;
          }
        }
LAB_001e569c:
        uVar29 = func_0x00e899f0();
        iVar4 = (int)uVar29;
        uVar5 = System.Object::_ctor(iVar4,0);
        *(int *)(iVar4 + 8) = (int)((ulonglong)uVar29 >> 0x20);
        *(undefined1 *)(iVar4 + 0x10) = 0;
        return uVar5;
      }
    }
  }
  uVar29 = func_0x00e899f0();
  puVar19 = (undefined *)((ulonglong)uVar29 >> 0x20);
  iVar4 = (int)uVar29;
  ppiStack_50 = (int **)0x22cc77;
  ppiStack_58 = (int **)0x141e864;
  piVar3 = (int *)0x141e868;
  uVar5 = (uint)bRam0141e868;
  ppiStack_64 = param_1;
  pppiStack_60 = pppiVar7;
  uStack_5c = uVar1;
  ppiStack_54 = &piStack_40;
  if (uVar5 == 0) {
    uVar1 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    uVar5 = 1;
    bRam0141e868 = 1;
  }
  puVar12 = PTR_DAT_0127e7f0;
  puVar16 = *(undefined **)(iVar4 + 100);
  if (puVar19 != puVar16) {
    return uVar5;
  }
  puVar14 = extraout_r2_01;
  if (puVar16 != (undefined *)0x0) {
    piVar3 = (int *)(uint)(byte)puVar16[0x4c];
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar12;
    }
    puVar14 = PTR_DAT_0127cb14;
    piVar8 = (int *)(uint)*(byte *)(*(int *)(iVar6 + 0x50) + 8);
    if (piVar3 != piVar8 || extraout_r2_01 != (undefined *)0x9) {
      return (uint)piVar8;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    puVar19 = puVar12;
    if (iVar6 != 0) {
      iVar6 = GameApp::GetNetworkManager(iVar6,0);
      *(int *)(iVar4 + 0x34) = iVar6;
      if (iVar6 != 0) {
        NetworkManager::CloseConnection(iVar6,0);
        if (*(int *)(iVar4 + 0x34) == 0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar4 + 0x34),0,0);
      }
      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        puVar14 = (undefined *)GameApp::GetNetworkManagerIAP(iVar6,0);
        if (puVar14 != (undefined *)0x0) {
          NetworkManager::CloseConnection(puVar14,0);
          NetworkManager::set_IsDisplayErrorBox(puVar14,0,0);
        }
        if (*(int *)(iVar4 + 100) != 0) {
          func_0x00e97d5c(&iStack_6c,0xd);
          (*(code *)*puStack_68)(iStack_6c);
          func_0x00e97d5c(&iStack_6c,7,iVar4);
          (*(code *)*puStack_68)(iStack_6c);
          uVar5 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
          return uVar5;
        }
      }
    }
  }
LAB_0022cdee:
  iVar4 = func_0x00e899f0();
  piStack_70 = (int *)0x22cdf3;
  ppppiVar21 = (int ****)0x141e86c;
  pppiStack_88 = unaff_r10;
  pppiStack_84 = (int ***)unaff_r11;
  piStack_80 = piVar3;
  puStack_7c = puVar14;
  ppiStack_78 = (int **)puVar19;
  pppiStack_74 = &ppiStack_54;
  if (cRam0141e86c == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e86c = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    Res2DManager::FreeUI(iVar6,0xe,1,0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      Res2DManager::FreeUI(iVar6,4,1,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        Res2DManager::FreeUI(iVar6,5,1,0);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          Res2DManager::FreeUI(iVar6,6,1,0);
          iVar6 = Res2DManager::GetInstance(0,0);
          if (iVar6 != 0) {
            Res2DManager::FreeUI(iVar6,7,1,0);
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              Res2DManager::FreeUI(iVar6,8,1,0);
              iVar6 = Res2DManager::GetInstance(0,0);
              if (iVar6 != 0) {
                Res2DManager::FreeUI(iVar6,0x11,1,0);
                iVar6 = Res2DManager::GetInstance(0,0);
                if (iVar6 != 0) {
                  Res2DManager::FreeUI(iVar6,0x15,1,0);
                  iVar6 = Res2DManager::GetInstance(0,0);
                  if (iVar6 != 0) {
                    Res2DManager::FreeUI(iVar6,0x1b,1,0);
                    if (*(int *)(iVar4 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(iVar4 + 0x24),0);
                      if (*(int *)(iVar4 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
                        iVar6 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(iVar4 + 0x28),0,0);
                        if (iVar6 == 1) {
                          if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::Destory(*(int *)(iVar4 + 0x28),0);
                          if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
                        }
                        iVar6 = Res2DManager::GetInstance(0,0);
                        if (iVar6 != 0) {
                          ppppiVar21 = *(int *****)(iVar6 + 0x1c);
                        }
                        if (iVar6 != 0 && ppppiVar21 != (int ****)0x0) {
                          if (ppppiVar21[3] < (int ***)0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pppiVar7 = ppppiVar21[0x1a];
                          ppppiVar21 = (int ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(ppppiVar21,0);
                          if (ppppiVar21 != (int ****)0x0) {
                            piStack_c0 = (int *)0x0;
                            UIImage::AddObject(ppppiVar21,pppiVar7,0,0);
                            UIImage::GetObjectRect(&iStack_a0,ppppiVar21,0);
                            piStack_c0 = piStack_94;
                            iStack_bc = 0;
                            UIImage::set_Rect(ppppiVar21,iStack_a0,iStack_9c,iStack_98);
                            UnityEngine.Color::get_black(&uStack_b0,0,0);
                            piStack_c0 = piStack_a4;
                            iStack_bc = 0;
                            UIImage::SetColor(ppppiVar21,uStack_b0,iStack_ac,iStack_a8);
                            puVar19 = PTR_DAT_0127ccd8;
                            iVar6 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)puVar19;
                            }
                            iStack_b4 = 0;
                            puStack_b8 = (undefined4 *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (&puStack_b8,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
                            UIImage::SetSize(ppppiVar21,puStack_b8,iStack_b4,0);
                            if (*(int *)(iVar4 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_90,6);
                              uVar5 = (*(code *)*puStack_8c)(uStack_90,ppppiVar21);
                              return uVar5;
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
LAB_0022d04e:
  iVar6 = func_0x00e899f0();
  pppiStack_c4 = (int ***)0x22d053;
  puStack_d0 = (undefined4 *)iVar4;
  ppppiStack_cc = ppppiVar21;
  ppppiStack_c8 = &pppiStack_74;
  if (cRam0141ea00 == '\0') {
    uVar1 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar1;
    uVar1 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar1;
    uVar1 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar1;
    uVar1 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar1;
    uVar1 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar1;
    cRam0141ea00 = '\x01';
  }
  puVar19 = PTR_DAT_0127f29c;
  iVar4 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar19;
  }
  puVar19 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar6 + 0x18) = **(undefined4 **)(iVar4 + 0x50);
  iVar4 = *(int *)puVar19;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar19;
  }
  puVar19 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar6 + 0x24) = **(undefined4 **)(iVar4 + 0x50);
  uVar1 = func_0x00e919f4(*(undefined4 *)puVar19);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(iVar6 + 0x28) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(iVar6 + 0x2c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*pcRam014249f4)(iVar6);
  return uVar5;
}



// void GetRoomDataResponse__ProcessLogic (GetRoomDataResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8944

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * GetRoomDataResponse::ProcessLogic(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  uint extraout_r2;
  int extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 ****ppppuVar14;
  byte *pbVar15;
  undefined4 unaff_r5;
  char *pcVar16;
  undefined4 ***pppuVar17;
  undefined *puVar18;
  undefined4 **ppuVar19;
  undefined4 *unaff_r6;
  int iVar20;
  byte **unaff_r8;
  byte **ppbVar21;
  undefined4 ***unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined *puStack_ec;
  char *pcStack_e8;
  undefined *puStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  byte **ppbStack_cc;
  undefined4 ***pppuStack_c8;
  undefined4 *puStack_c4;
  undefined4 ***pppuStack_c0;
  undefined4 *puStack_bc;
  char *pcStack_b8;
  undefined4 ***pppuStack_b4;
  undefined4 *puStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 uStack_a8;
  byte **ppbStack_a4;
  byte *pbStack_a0;
  undefined4 ***pppuStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  int iStack_90;
  undefined4 ***pppuStack_8c;
  byte *pbStack_88;
  undefined4 ***pppuStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  byte *pbStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffb0;
  undefined4 ***in_stack_ffffffb4;
  byte *pbStack_48;
  undefined4 uStack_44;
  int iStack_34;
  char *pcStack_30;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141def0 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar12 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
    cRam0141def0 = '\x01';
  }
  iVar1 = UnityEngine.GameObject::Find(0,uVar12,0);
  pbVar2 = (byte *)UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (pbVar2 != (byte *)0x1) {
    return pbVar2;
  }
  if (iVar1 == 0) {
LAB_001ac9f8:
    pbVar2 = (byte *)func_0x00e899f0();
    return pbVar2;
  }
  puVar3 = (undefined4 *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     (iVar1,*(undefined4 *)PTR_DAT_0127e7b4);
  pbVar2 = (byte *)UnityEngine.Object::op_Inequality(0,puVar3,0,0);
  if (pbVar2 != (byte *)0x1) {
    return pbVar2;
  }
  if (puVar3 == (undefined4 *)0x0) goto LAB_001ac9f8;
  uVar12 = *(undefined4 *)(param_1 + 0xc);
  if (cRam0141e864 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc,uVar12,0);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = Lobby::GetInstance(0,0);
  if (iVar1 != 0) {
    Lobby::SetCurrentRoom(iVar1,uVar12,0);
    pbVar2 = (byte *)UIStateManager::FrGetCurrentPhase(puVar3,0);
    if (pbVar2 != (byte *)0xc) {
      return pbVar2;
    }
    if (puVar3[0xf] != 0) {
      ReadyGameMasterUI::ResetUIPlayer();
      if (puVar3[0xf] != 0) {
        if (*(int *)(puVar3[0xf] + 0x2c) != 0) {
          func_0x00e97d5c((int)register0x00000054 + -0x10,0xd);
          pbVar2 = (byte *)(*(code *)*unaff_r6)(unaff_r5);
          return pbVar2;
        }
        iVar1 = func_0x00e899f0();
        pppuVar17 = (undefined4 ***)&cRam0141e55c;
        uStack_18 = (int)register0x00000054 + -8;
        if (cRam0141e55c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar7 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar7;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = Lobby::GetInstance(0,0);
        if (iVar7 != 0) {
          iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
          iVar8 = *(int *)(iVar1 + 0x24);
          if (iVar8 != 0) {
            if (iVar7 == 1) {
              UIControl::set_Visible(iVar8,1,0);
              pbVar2 = *(byte **)(iVar1 + 0x24);
              if (pbVar2 != (byte *)0x0) {
                bVar11 = 1;
code_r0x000ee728:
                pbVar2[0x21] = bVar11;
                return pbVar2;
              }
            }
            else {
              UIControl::set_Visible(iVar8,0,0);
              pbVar2 = *(byte **)(iVar1 + 0x24);
              if (pbVar2 != (byte *)0x0) {
                bVar11 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        iStack_60 = func_0x00e899f0();
        uStack_24 = 0x2035d9;
        pcStack_30 = &cRam0141e55c;
        pbVar2 = (byte *)&cRam0141e560;
        dVar23 = 1.3048144671271376e-302;
        iStack_34 = iVar1;
        puStack_28 = &uStack_18;
        if (cRam0141e560 == '\0') {
          uVar12 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
          uVar12 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar12;
          uVar12 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
          uVar12 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
          uVar12 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar12;
          uVar12 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
          uVar12 = func_0x00e8e7f8(0x182);
          *(undefined4 *)PTR_DAT_0127db40 = uVar12;
          cRam0141e560 = '\x01';
        }
        uStack_44 = (undefined *)0x0;
        pbStack_48 = (byte *)0x0;
        if (*(char *)(iStack_60 + 0xc) == '\x02') {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar1 = GameApp::GetInstance(0,0);
          if ((iVar1 != 0) && (iVar1 = GameApp::GetGameMode(iVar1,0), iVar1 != 0)) {
            iVar1 = GameMode::IsCoopMode(iVar1,0);
            if (iVar1 == 0) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pbVar2 = (byte *)0x0;
              System.DateTime::get_Now(&puStack_54,0,0);
              unaff_r8 = &pbStack_88;
              pbStack_88 = *(byte **)(iStack_60 + 0x30);
              pppuStack_84 = *(undefined4 ****)(iStack_60 + 0x34);
              unaff_r6 = *(undefined4 **)(iStack_60 + 0x38);
              uStack_7c = 0;
              pppuStack_8c = in_stack_ffffffb4;
              puStack_80 = unaff_r6;
              System.DateTime::op_Subtraction(&pbStack_5c,0,puStack_54,in_stack_ffffffb0);
              uStack_44 = (undefined *)uStack_58;
              pbStack_48 = pbStack_5c;
              iVar1 = Res2DManager::GetInstance(0,0);
              if (iVar1 != 0) {
                pbVar2 = *(byte **)(iVar1 + 0x1c);
              }
              pppuVar17 = in_stack_ffffffb4;
              if (iVar1 == 0 || pbVar2 == (byte *)0x0) goto LAB_002039ae;
              if (*(uint *)(pbVar2 + 0xc) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r8 = *(byte ***)(pbVar2 + 0x54);
              if (unaff_r8 != (byte **)0x0) {
                dVar23 = (double)System.TimeSpan::get_TotalSeconds(&pbStack_48,0);
                puVar18 = PTR_DAT_0127eeb4;
                iVar1 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar1 = *(int *)puVar18;
                }
                unaff_r6 = (undefined4 *)
                           UnityEngine.Mathf::Min
                                     (0,(int)(longlong)dVar23,
                                      *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x18),0);
                iVar1 = *(int *)(iStack_60 + 0x40);
                iVar7 = *(int *)(*(int *)(*(int *)puVar18 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppuVar17 = (undefined4 ***)0x0;
                uVar12 = System.Convert::ToString(0,iVar7 - (int)unaff_r6,0);
                pbVar2 = (byte *)0x0;
                if (iVar1 == 0) goto LAB_002039ae;
                pppuStack_8c = (undefined4 ***)0x0;
                UINumeric::SetNumeric(iVar1,unaff_r8,1,uVar12);
              }
              dVar23 = (double)System.TimeSpan::get_TotalSeconds(&pbStack_48,0);
              unaff_r6 = (undefined4 *)PTR_DAT_0127eeb4;
              iVar1 = *(int *)PTR_DAT_0127eeb4;
              if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar1 = *unaff_r6;
              }
              dVar24 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              if (dVar24 <= dVar23) {
                ReadyGameMasterUI::StartGame(iStack_60);
              }
            }
            pppuVar17 = (undefined4 ***)((ulonglong)dVar23 >> 0x20);
            pbVar2 = SUB84(dVar23,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iStack_74 = iPhoneInputMgr::MockTouches(0,0);
            if (iStack_74 != 0) {
              unaff_r11 = (undefined4 *)(iStack_74 + 0x2c);
              unaff_r8 = (byte **)0x0;
              do {
                pppuVar17 = (undefined4 ***)((ulonglong)dVar23 >> 0x20);
                pbVar2 = SUB84(dVar23,0);
                if ((int)*(byte ***)(iStack_74 + 0xc) <= (int)unaff_r8) {
                  return (byte *)0x0;
                }
                if (*(byte ***)(iStack_74 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iStack_60 + 8) == 0) break;
                uStack_64 = unaff_r11[-7];
                uStack_68 = unaff_r11[-6];
                pbStack_6c = (byte *)unaff_r11[-5];
                unaff_r10 = (undefined4 ***)unaff_r11[-4];
                unaff_r6 = (undefined4 *)unaff_r11[-1];
                pppuVar17 = (undefined4 ***)unaff_r11[-2];
                pbVar2 = (byte *)unaff_r11[-3];
                dVar23 = *(double *)(unaff_r11 + -3);
                uStack_70 = *unaff_r11;
                iVar1 = UnityEngine.Object::op_Inequality
                                  (0,*(undefined4 *)(*(int *)(iStack_60 + 8) + 0x24),0,0);
                if (iVar1 == 1) {
                  iVar7 = *(int *)(iStack_60 + 8);
                  iVar1 = 0;
                  if (iVar7 != 0) {
                    iVar1 = *(int *)(iVar7 + 0x24);
                  }
                  if (iVar7 == 0 || iVar1 == 0) break;
                  uStack_7c = uStack_70;
                  uStack_78 = 0;
                  pppuStack_8c = unaff_r10;
                  pbStack_88 = pbVar2;
                  pppuStack_84 = pppuVar17;
                  puStack_80 = unaff_r6;
                  UIManager::HandleInput(iVar1,uStack_64,uStack_68,pbStack_6c);
                }
                unaff_r11 = unaff_r11 + 8;
                unaff_r8 = (byte **)((int)unaff_r8 + 1);
              } while( true );
            }
          }
        }
        else {
          if (*(char *)(iStack_60 + 0xc) != '\0') {
            return (byte *)0x0;
          }
          iVar1 = ReadyGameMasterUI::Create(iStack_60);
          puVar18 = PTR_DAT_0127cbe4;
          if (iVar1 != 1) {
            return (byte *)0x0;
          }
          *(undefined1 *)(iStack_60 + 0xc) = 2;
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar1 = Lobby::GetInstance(0,0);
          if (iVar1 != 0) {
            pppuVar17 = (undefined4 ***)Lobby::GetCurrentRoomID(iVar1,0);
            pbVar2 = (byte *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(pbVar2,pppuVar17,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar1 = GameApp::GetInstance(0,0);
            if ((iVar1 != 0) && (iVar1 = GameApp::GetNetworkManager(iVar1,0), iVar1 != 0)) {
              NetworkManager::SendRequest(iVar1,pbVar2,0);
              return (byte *)0x0;
            }
          }
        }
LAB_002039ae:
        iVar1 = func_0x00e899f0();
        iStack_90 = 0x2039b3;
        ppbStack_a4 = unaff_r8;
        pbStack_a0 = pbVar2;
        pppuStack_9c = pppuVar17;
        puStack_98 = unaff_r6;
        ppuStack_94 = &puStack_28;
        if (cRam0141e564 == '\0') {
          uVar12 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
          uVar12 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar12;
          cRam0141e564 = '\x01';
        }
        puVar18 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00203b4c;
        iVar7 = GameMode::IsCoopMode(iVar7,0);
        if (iVar7 == 1) {
          pppuVar17 = (undefined4 ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(pppuVar17,0);
          iVar7 = *(int *)puVar18;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar7 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0)) {
LAB_00203b4c:
            iVar7 = func_0x00e899f0();
            uStack_a8 = 0x203b51;
            pcStack_b8 = puVar18;
            pcVar16 = &cRam0141e568;
            puStack_c4 = (undefined4 *)iVar1;
            pppuStack_c0 = unaff_r10;
            puStack_bc = unaff_r11;
            pppuStack_b4 = pppuVar17;
            puStack_b0 = unaff_r6;
            pppuStack_ac = &ppuStack_94;
            if (cRam0141e568 == '\0') {
              uVar12 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
              uVar12 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar12;
              uVar12 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar12;
            }
            iVar1 = Res2DManager::GetInstance(0,0);
            if (iVar1 != 0) {
              pcVar16 = *(char **)(iVar1 + 0x1c);
            }
            if (iVar1 != 0 && pcVar16 != (char *)0x0) {
              if (*(uint *)(pcVar16 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pbVar2 = (byte *)0x0;
              if (*(int *)(pcVar16 + 0x28) != 0) {
                pbVar2 = *(byte **)(iVar7 + 0x28);
              }
              if (*(int *)(pcVar16 + 0x28) == 0 || pbVar2 == (byte *)0x0) {
                return pbVar2;
              }
              pbVar2 = (byte *)UIControl::get_Visible(pbVar2,0);
              if (pbVar2 != (byte *)0x1) {
                return pbVar2;
              }
              if (*(int *)(iVar7 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar7 + 0x28) + 0x50) == 0) {
                  return (byte *)0x0;
                }
                iVar1 = func_0x001ce94c(*(undefined4 *)(iVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                pbVar2 = (byte *)UnityEngine.Object::op_Inequality(0,iVar1,0,0);
                if (pbVar2 != (byte *)0x1) {
                  return pbVar2;
                }
                iVar8 = *(int *)(iVar7 + 0x28);
                if (iVar8 != 0) {
                  iVar20 = 0;
                  piStack_d0 = (int *)PTR_DAT_0127c380;
                  piStack_d4 = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar8 + 0x50) == 0) break;
                    func_0x00e97d5c(&ppbStack_cc,0x14);
                    pbVar2 = (byte *)(*(code *)*pppuStack_c8)(ppbStack_cc);
                    if ((int)pbVar2 <= iVar20) {
                      return pbVar2;
                    }
                    iVar10 = *(int *)(iVar7 + 0x28);
                    iVar8 = extraout_r2_00;
                    if (iVar10 != 0) {
                      iVar8 = *(int *)(iVar10 + 0x50);
                    }
                    if (iVar10 == 0 || iVar8 == 0) break;
                    func_0x00e97d5c(&ppbStack_cc,0x1f);
                    iVar8 = (*(code *)*pppuStack_c8)(ppbStack_cc,iVar20);
                    if (iVar8 == 0) break;
                    iVar10 = *(int *)(iVar8 + 0x44);
                    if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_d0 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar10 == 0) break;
                    iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*piStack_d0 + 0x50),0);
                    if (iVar10 == 0) {
                      iVar10 = 0;
                      if (iVar1 != 0) {
                        iVar10 = *(int *)(iVar1 + 0x68);
                      }
                      if (iVar1 == 0 || iVar10 == 0) break;
                      UnityEngine.GUIStyle::set_alignment(iVar10,3,0);
                      puVar3 = *(undefined4 **)(iVar8 + 0x44);
                      uVar12 = *(undefined4 *)(iVar8 + 0x48);
                      uVar6 = *(undefined4 *)(iVar8 + 0x4c);
                      ppppuVar14 = *(undefined4 *****)(iVar8 + 0x50);
                      uVar22 = *(undefined4 *)(iVar8 + 0x54);
                      puVar18 = *(undefined **)(iVar1 + 0x68);
                      if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_d4 + 0x60) == 0)) {
                        puStack_e4 = puVar18;
                        ppppuStack_e0 = ppppuVar14;
                        uStack_dc = uVar6;
                        uStack_d8 = uVar12;
                        func_0x00e97f1c();
                        uVar12 = uStack_d8;
                        uVar6 = uStack_dc;
                        ppppuVar14 = ppppuStack_e0;
                        puVar18 = puStack_e4;
                      }
                      pcStack_e8 = (char *)0x0;
                      uStack_f4 = uVar22;
                      puStack_f0 = puVar3;
                      puStack_ec = puVar18;
                      UnityEngine.GUI::Label(0,uVar12,uVar6,ppppuVar14);
                    }
                    iVar8 = *(int *)(iVar7 + 0x28);
                    iVar20 = iVar20 + 1;
                  } while (iVar8 != 0);
                }
              }
            }
            pbVar2 = (byte *)func_0x00e899f0();
            return pbVar2;
          }
          NetworkManager::SendRequest(iVar7,pppuVar17,0);
          puVar9 = *(undefined **)(iVar1 + 0x2c);
          if (puVar9 == (undefined *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0))
          goto LAB_00203b4c;
          unaff_r6 = (undefined4 *)GameMode::IsTeamMode(iVar7,0);
          pppuVar17 = (undefined4 ***)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor(pppuVar17,0);
          iVar7 = *(int *)puVar18;
          uVar13 = 0xffff;
          uVar26 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
          if (unaff_r6 != (undefined4 *)0x1) {
LAB_00203b10:
            iVar7 = (int)uVar26;
            if (((uint)(uVar26 >> 0x20) & uVar13) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
          goto LAB_00203b4c;
          NetworkManager::SendRequest(iVar7,pppuVar17,0);
          puVar9 = *(undefined **)(iVar1 + 0x2c);
          if (puVar9 == (undefined *)0x0) {
            uVar26 = func_0x00e899f0();
            uVar13 = extraout_r2;
            goto LAB_00203b10;
          }
        }
        ppbVar21 = ppbStack_a4;
        if (cRam0141e4a8 == '\x01') {
          iVar1 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar1 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar1;
          cRam0141e4a8 = '\x01';
        }
        *(undefined4 *)(puVar9 + 0x60) = 0xf;
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&pppuStack_ac,0,0);
        *(byte ***)(puVar9 + 0x5c) = ppbStack_a4;
        *(ulonglong *)(puVar9 + 0x54) = CONCAT44(uStack_a8,pppuStack_ac);
        iVar7 = *(int *)(puVar9 + 0x3c);
        iVar1 = 0;
        if (iVar7 != 0) {
          iVar1 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 != 0 && iVar1 != 0) {
          UIManager::SetEnable(iVar1,0,0);
          UIControl::set_Visible(puVar9,1,0);
          UIControl::set_Enable(puVar9,1,0);
          pbVar2 = (byte *)UIPanelX::Show(puVar9,0);
          return pbVar2;
        }
        iVar1 = func_0x00e899f0();
        puStack_b0 = (undefined4 *)0x1e527f;
        pcStack_b8 = &cRam0141e4a8;
        puStack_bc = (undefined4 *)0xf;
        pcVar16 = &cRam0141e3a0;
        ppbStack_cc = ppbVar21;
        pppuStack_c8 = unaff_r10;
        puStack_c4 = unaff_r11;
        pppuStack_c0 = (undefined4 ***)puVar9;
        pppuStack_b4 = &ppuStack_94;
        if (cRam0141e3a0 == '\0') {
          uVar12 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
          uVar12 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
          uVar12 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar12;
          uVar12 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar12;
          uVar12 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
          uVar12 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar12;
          uVar12 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
        }
        puVar18 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 != 0) {
          pcVar16 = (char *)GameApp::GetNetworkManagerIAP(iVar7,0);
          if (pcVar16 != (char *)0x0) {
            NetworkManager::ProcessReceivedPackets(pcVar16,0);
          }
          puVar9 = PTR_DAT_0127e7d4;
          iVar7 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar9;
          }
          if ((*(char *)(*(int *)(iVar7 + 0x50) + 0x1c) != '\0') && (pcVar16 != (char *)0x0)) {
            IAPUI::UpdatePrice(iVar1);
          }
          UIPanelX::Update(iVar1,0);
          iVar7 = Res2DManager::GetInstance(0,0);
          if (iVar7 != 0) {
            pcVar16 = *(char **)(iVar7 + 0x1c);
          }
          if (iVar7 != 0 && pcVar16 != (char *)0x0) {
            if (*(uint *)(pcVar16 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)puVar18;
            uVar12 = *(undefined4 *)(pcVar16 + 0x54);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
              piVar4 = (int *)UserState::GetMithril(iVar7,0);
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
                piVar5 = (int *)UserState::GetCash(iVar7,0);
                iVar7 = *(int *)(iVar1 + 0x74);
                if (iVar7 != 0) {
                  piStack_d0 = piVar5;
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar6,0);
                  uStack_d8 = 0;
                  UINumeric::SetNumeric(iVar7,uVar12,1,uVar6);
                }
                iVar7 = *(int *)(iVar1 + 0x70);
                if (iVar7 != 0) {
                  piStack_d4 = piVar4;
                  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0);
                  uStack_d8 = 0;
                  UINumeric::SetNumeric(iVar7,uVar12,1,uVar6);
                }
                pbVar2 = (byte *)IAPUI::GetPurchaseStatus(iVar1);
                return pbVar2;
              }
            }
          }
        }
        iVar1 = func_0x00e899f0();
        uStack_dc = 0x1e554b;
        puStack_e4 = puVar18;
        puStack_ec = puVar9;
        pcStack_e8 = pcVar16;
        ppppuStack_e0 = &pppuStack_b4;
        if (cRam0141e3a4 == '\0') {
          uVar12 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
          uVar12 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
          cRam0141e3a4 = '\x01';
        }
        puVar18 = PTR_DAT_0127e7d4;
        iVar7 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar18;
        }
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x18) == 9) {
          return (byte *)0x9;
        }
        iVar7 = IAP::purchaseStatus(0,0,0);
        if (iVar7 == 0) {
          return (byte *)0x0;
        }
        if (iVar7 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_001e569c;
          iVar7 = GameApp::GetUserState(iVar7,0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar7 == 0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar18 + 0x50) + 0x18),0);
          *(undefined4 *)(*(int *)(*(int *)puVar18 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar1 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStack_f4,0xd);
          (*(code *)*puStack_f0)(uStack_f4);
          if (*(int *)(iVar1 + 0x3c) == 0) goto LAB_001e569c;
          iVar7 = *(int *)(*(int *)(iVar1 + 0x3c) + 0x24);
          if (iVar7 != 0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar7 = *(int *)puVar18;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar18;
        }
        *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar1 + 0x78) != 0) {
          func_0x00e97d5c(&uStack_f4,0xd);
          (*(code *)*puStack_f0)(uStack_f4);
          iVar1 = *(int *)(iVar1 + 0x3c);
          iVar7 = 0;
          if (iVar1 != 0) {
            iVar7 = *(int *)(iVar1 + 0x24);
          }
          if (iVar1 != 0 && iVar7 != 0) {
LAB_001e5690:
            pbVar2 = (byte *)UIManager::SetEnable(iVar7,0,0);
            return pbVar2;
          }
        }
LAB_001e569c:
        uVar25 = func_0x00e899f0();
        iVar1 = (int)uVar25;
        pbVar2 = (byte *)System.Object::_ctor(iVar1,0);
        *(int *)(iVar1 + 8) = (int)((ulonglong)uVar25 >> 0x20);
        *(undefined1 *)(iVar1 + 0x10) = 0;
        return pbVar2;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  iVar1 = (int)uVar25;
  uStack_18 = 0x22cc77;
  pcStack_20 = &cRam0141e864;
  pbVar15 = &bRam0141e868;
  pbVar2 = (byte *)(uint)bRam0141e868;
  puStack_28 = puVar3;
  uStack_24 = uVar12;
  iStack_1c = (int)register0x00000054 + -8;
  if (pbVar2 == (byte *)0x0) {
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar12;
    pbVar2 = (byte *)0x1;
    bRam0141e868 = 1;
  }
  puVar18 = PTR_DAT_0127e7f0;
  iVar7 = *(int *)(iVar1 + 100);
  if ((int)((ulonglong)uVar25 >> 0x20) != iVar7) {
    return pbVar2;
  }
  puVar9 = extraout_r2_01;
  if (iVar7 != 0) {
    pbVar15 = (byte *)(uint)*(byte *)(iVar7 + 0x4c);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar18;
    }
    puVar9 = PTR_DAT_0127cb14;
    pbVar2 = (byte *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 8);
    if (pbVar15 != pbVar2 || extraout_r2_01 != (undefined *)0x9) {
      return pbVar2;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar7 = GameApp::GetNetworkManager(iVar7,0);
      *(int *)(iVar1 + 0x34) = iVar7;
      if (iVar7 != 0) {
        NetworkManager::CloseConnection(iVar7,0);
        if (*(int *)(iVar1 + 0x34) == 0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar1 + 0x34),0,0);
      }
      if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        puVar9 = (undefined *)GameApp::GetNetworkManagerIAP(iVar7,0);
        if (puVar9 != (undefined *)0x0) {
          NetworkManager::CloseConnection(puVar9,0);
          NetworkManager::set_IsDisplayErrorBox(puVar9,0,0);
        }
        if (*(int *)(iVar1 + 100) != 0) {
          func_0x00e97d5c(&iStack_34,0xd);
          (**(code **)pcStack_30)(iStack_34);
          func_0x00e97d5c(&iStack_34,7,iVar1);
          (**(code **)pcStack_30)(iStack_34);
          pbVar2 = (byte *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
          return pbVar2;
        }
      }
    }
  }
LAB_0022cdee:
  iVar1 = func_0x00e899f0();
  ppuVar19 = (undefined4 **)&cRam0141e86c;
  pbStack_48 = pbVar15;
  uStack_44 = puVar9;
  if (cRam0141e86c == '\0') {
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e86c = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    Res2DManager::FreeUI(iVar7,0xe,1,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      Res2DManager::FreeUI(iVar7,4,1,0);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        Res2DManager::FreeUI(iVar7,5,1,0);
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          Res2DManager::FreeUI(iVar7,6,1,0);
          iVar7 = Res2DManager::GetInstance(0,0);
          if (iVar7 != 0) {
            Res2DManager::FreeUI(iVar7,7,1,0);
            iVar7 = Res2DManager::GetInstance(0,0);
            if (iVar7 != 0) {
              Res2DManager::FreeUI(iVar7,8,1,0);
              iVar7 = Res2DManager::GetInstance(0,0);
              if (iVar7 != 0) {
                Res2DManager::FreeUI(iVar7,0x11,1,0);
                iVar7 = Res2DManager::GetInstance(0,0);
                if (iVar7 != 0) {
                  Res2DManager::FreeUI(iVar7,0x15,1,0);
                  iVar7 = Res2DManager::GetInstance(0,0);
                  if (iVar7 != 0) {
                    Res2DManager::FreeUI(iVar7,0x1b,1,0);
                    if (*(int *)(iVar1 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(iVar1 + 0x24),0);
                      if (*(int *)(iVar1 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar1 + 0x24),0);
                        iVar7 = UnityEngine.Object::op_Inequality
                                          (0,*(undefined4 *)(iVar1 + 0x28),0,0);
                        if (iVar7 == 1) {
                          if (*(int *)(iVar1 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::Destory(*(int *)(iVar1 + 0x28),0);
                          if (*(int *)(iVar1 + 0x28) == 0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(int *)(iVar1 + 0x28),0);
                        }
                        iVar7 = Res2DManager::GetInstance(0,0);
                        if (iVar7 != 0) {
                          ppuVar19 = *(undefined4 ***)(iVar7 + 0x1c);
                        }
                        if (iVar7 != 0 && ppuVar19 != (undefined4 **)0x0) {
                          if (ppuVar19[3] < (undefined4 *)0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          puVar3 = ppuVar19[0x1a];
                          ppuVar19 = (undefined4 **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0)
                          ;
                          UIImage::_ctor(ppuVar19,0);
                          if (ppuVar19 != (undefined4 **)0x0) {
                            pbStack_88 = (byte *)0x0;
                            UIImage::AddObject(ppuVar19,puVar3,0,0);
                            UIImage::GetObjectRect(&uStack_68,ppuVar19,0);
                            pbStack_88 = pbStack_5c;
                            pppuStack_84 = (undefined4 ***)0x0;
                            UIImage::set_Rect(ppuVar19,uStack_68,uStack_64,iStack_60);
                            UnityEngine.Color::get_black(&uStack_78,0,0);
                            pbStack_88 = pbStack_6c;
                            pppuStack_84 = (undefined4 ***)0x0;
                            UIImage::SetColor(ppuVar19,uStack_78,iStack_74,uStack_70);
                            puVar18 = PTR_DAT_0127ccd8;
                            iVar7 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar7 = *(int *)puVar18;
                            }
                            uStack_7c = 0;
                            puStack_80 = (undefined4 *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (&puStack_80,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
                            UIImage::SetSize(ppuVar19,puStack_80,uStack_7c,0);
                            if (*(int *)(iVar1 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_58,6);
                              pbVar2 = (byte *)(*(code *)*puStack_54)(uStack_58,ppuVar19);
                              return pbVar2;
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
LAB_0022d04e:
  iVar7 = func_0x00e899f0();
  pppuStack_8c = (undefined4 ***)0x22d053;
  puStack_98 = (undefined4 *)iVar1;
  ppuStack_94 = ppuVar19;
  iStack_90 = (int)register0x00000054 + -0x3c;
  if (cRam0141ea00 == '\0') {
    uVar12 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar12;
    uVar12 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar12;
    uVar12 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar12;
    uVar12 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar12;
    uVar12 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar12;
    cRam0141ea00 = '\x01';
  }
  puVar18 = PTR_DAT_0127f29c;
  iVar1 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)puVar18;
  }
  puVar18 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar7 + 0x18) = **(undefined4 **)(iVar1 + 0x50);
  iVar1 = *(int *)puVar18;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)puVar18;
  }
  puVar18 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar7 + 0x24) = **(undefined4 **)(iVar1 + 0x50);
  uVar12 = func_0x00e919f4(*(undefined4 *)puVar18);
  System.Collections.Generic.List<Cookie>::_ctor(uVar12,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(iVar7 + 0x28) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar12,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(iVar7 + 0x2c) = uVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar2 = (byte *)(*pcRam014249f4)(iVar7);
  return pbVar2;
}



// void GetRoomDataResponse__ProcessRobotLogic (GetRoomDataResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8a00

int GetRoomDataResponse::ProcessRobotLogic(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined1 auStackY_a0 [128];
  undefined1 *puVar3;
  undefined4 uVar4;
  
  puVar3 = auStackY_a0 + 0x98;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = Room::getJoinedPlayer(*(int *)(param_1 + 0xc),0);
    if (param_2 != 0) {
      *(int *)(param_2 + 0x38) = iVar1;
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (param_2 != 0 && iVar1 != 0) {
      iVar1 = Room::getMaxPlayer(iVar1,0);
      *(int *)(param_2 + 0x3c) = iVar1;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  uVar4 = 0x1aca2d;
  if (cRam0141def4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar2;
    uVar2 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar2;
    cRam0141def4 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor
            (uVar2,*(undefined4 *)PTR_DAT_0127e2ec,extraout_r2,extraout_r3,param_2,param_1,puVar3,
             uVar4);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  return iVar1;
}



