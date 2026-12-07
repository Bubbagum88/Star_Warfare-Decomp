// PlayerLoginResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerLoginResponse___ctor (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa574

void PlayerLoginResponse::_ctor(void)

{
  return;
}



// void PlayerLoginResponse__ReadData (PlayerLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aa57c

int * PlayerLoginResponse::ReadData(undefined4 *param_1,int *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined **ppuVar16;
  undefined *puVar17;
  undefined *puVar18;
  int iVar19;
  int iVar20;
  int extraout_r1;
  uint extraout_r2;
  int extraout_r2_00;
  uint uVar21;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 uVar22;
  int *extraout_r3;
  int extraout_r3_00;
  undefined *puVar23;
  undefined *puVar24;
  undefined1 *puVar25;
  int **ppiVar26;
  undefined4 *puVar27;
  undefined *puVar28;
  int iVar29;
  undefined4 unaff_r11;
  bool bVar30;
  undefined1 *puVar31;
  int **ppiVar32;
  undefined8 unaff_d8;
  undefined8 uVar33;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_2c;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141df2c == '\0') {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    cRam0141df2c = '\x01';
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar8,param_2,0);
  if (iVar8 != 0) {
    piVar9 = (int *)BytesBuffer::ReadByte(iVar8,0);
    param_1[9] = piVar9;
    *(undefined1 *)((int)param_1 + 9) = 0;
    iVar20 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c(iVar20);
      piVar9 = (int *)param_1[9];
    }
    if (piVar9 == (int *)0x0) {
      *(undefined1 *)((int)param_1 + 9) = 1;
      uVar7 = BytesBuffer::ReadInt(iVar8,0);
      param_1[6] = uVar7;
      piVar10 = (int *)BytesBuffer::ReadString(iVar8,0);
      uVar7 = BytesBuffer::ReadInt(iVar8,0);
      param_1[7] = uVar7;
      uVar5 = BytesBuffer::ReadShort(iVar8,0);
      *(undefined2 *)(param_1 + 8) = uVar5;
      uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar7);
      piVar9 = (int *)func_0x00e860a0(uVar7,1);
      param_2 = piVar10;
      if (piVar9 != (int *)0x0) {
        if (piVar9[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined2 *)(piVar9 + 4) = 0x3a;
        if (piVar10 != (int *)0x0) goto LAB_001ae714;
      }
    }
    else {
      if ((int)piVar9 - 1U < 10) {
        return piVar9;
      }
      if (piVar9 != (int *)0xb) {
        return piVar9;
      }
      *(undefined1 *)((int)param_1 + 9) = 1;
      piVar10 = (int *)BytesBuffer::ReadString(iVar8,0);
      uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar7);
      piVar9 = (int *)func_0x00e860a0(uVar7,1);
      param_2 = piVar9;
      if (piVar9 != (int *)0x0) {
        if (piVar9[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined2 *)(piVar9 + 4) = 0x3a;
        if (piVar10 != (int *)0x0) {
LAB_001ae714:
          iVar8 = System.String::Split(piVar10,piVar9,0);
          if (iVar8 != 0) {
            uVar11 = *(uint *)(iVar8 + 0xc);
            if (uVar11 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = *(uint *)(iVar8 + 0xc);
            }
            param_1[4] = *(undefined4 *)(iVar8 + 0x10);
            if (uVar11 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            piVar9 = (int *)System.Convert::ToInt32(0,*(undefined4 *)(iVar8 + 0x14),0);
            param_1[5] = piVar9;
            return piVar9;
          }
        }
      }
    }
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  iStack_1c = 0x1ae77b;
  puStack_2c = (undefined *)0x0;
  piVar9 = (int *)0x141df30;
  puStack_38 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141df30 == '\0') {
    param_2 = (int *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x317);
    *(undefined4 *)PTR_DAT_0127e7d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fb);
    *(undefined4 *)PTR_DAT_0127e844 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x44e);
    *(undefined4 *)PTR_DAT_0127eaa8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar7;
    uVar7 = func_0x00e8f1d0(0x44f);
    *(undefined4 *)PTR_DAT_0127eaac = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    cRam0141df30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
  }
  piVar10 = (int *)PTR_DAT_0127c380;
  puVar27 = param_1;
  if (*(char *)((int)puVar12 + 9) == '\0') {
LAB_001aea6a:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      GameApp::DestoryNetWork(iVar8,0);
      iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
      piVar9 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
      if (piVar9 != (int *)0x1) {
        return piVar9;
      }
      piVar9 = (int *)0x0;
      if (iVar8 != 0) {
        piVar9 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (iVar8,*(undefined4 *)PTR_DAT_0127e7b8);
        piVar10 = (int *)UnityEngine.Object::op_Inequality(0,piVar9,0,0);
        puVar23 = PTR_DAT_0127e7f0;
        if (piVar10 != (int *)0x1) {
          return piVar10;
        }
        piVar10 = (int *)(puVar12[9] + -3);
        puVar12 = (undefined4 *)puVar23;
        switch(piVar10) {
        case (int *)0x0:
        case (int *)0x1:
        case (int *)0x4:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar9 != (int *)0x0) {
            uVar7 = 0x17;
            uVar11 = (uint)*(byte *)(*(int *)(*(int *)puVar23 + 0x50) + 0xc);
code_r0x001aedfe:
            iVar8 = piVar9[0xf];
            if (iVar8 == 0) {
              return (int *)0x0;
            }
            ppiVar26 = &piStack_20;
            ppiVar32 = &piStack_40;
            iVar20 = 0x141e3d8;
            if (cRam0141e3d8 == '\0') {
              uVar22 = func_0x00e8e7f8(0x123,uVar7,uVar11,0);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
              uVar22 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
              uVar22 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
              uVar22 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar22;
              cRam0141e3d8 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar14 = UIConstant::GetMessage(0,uVar7,0);
            if (iVar14 != 0) {
              uVar7 = System.String::Replace
                                (iVar14,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
              puStack_2c = PTR_DAT_0127e7f0;
              iVar20 = *(int *)(iVar8 + 0x58);
              if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((iVar20 != 0) &&
                 (MessageBoxUI::CreateConfirm
                            (iVar20,uVar7,
                             *(undefined1 *)(*(int *)(*(int *)puStack_2c + 0x50) + 0x2e),uVar11),
                 *(int *)(iVar8 + 0x58) != 0)) {
                func_0x00e97d5c(&uStack_3c,0xe);
                (*(code *)*puStack_38)(uStack_3c);
                if (*(int *)(iVar8 + 0x5c) != 0) {
                  func_0x00e97d5c(&uStack_3c,0xd);
                  piVar9 = (int *)(*(code *)*puStack_38)(uStack_3c);
                  return piVar9;
                }
              }
            }
            uVar22 = 0x1e9fc7;
            uVar33 = func_0x00e899f0();
            uVar21 = extraout_r2;
            while( true ) {
              uVar6 = (undefined4)((ulonglong)uVar33 >> 0x20);
              iVar14 = (int)uVar33;
              *(undefined4 *)((int)ppiVar32 + -4) = uVar22;
              *(int ***)((int)ppiVar32 + -8) = ppiVar26;
              *(undefined4 *)((int)ppiVar32 + -0xc) = uVar7;
              *(int *)((int)ppiVar32 + -0x10) = iVar20;
              *(undefined **)((int)ppiVar32 + -0x14) = puStack_2c;
              *(int *)((int)ppiVar32 + -0x18) = iVar8;
              *(uint *)((int)ppiVar32 + -0x1c) = uVar11;
              iVar8 = 0x141e3dc;
              if (cRam0141e3dc == '\0') {
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar7;
                cRam0141e3dc = '\x01';
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = UIConstant::GetMessage(0,uVar6,0);
              if (iVar20 != 0) {
                uVar6 = System.String::Replace
                                  (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                puStack_2c = PTR_DAT_0127e7f0;
                iVar8 = *(int *)(iVar14 + 0x58);
                if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if ((iVar8 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar8,uVar6,
                               *(undefined1 *)(*(int *)(*(int *)puStack_2c + 0x50) + 0x2c),uVar21),
                   *(int *)(iVar14 + 0x58) != 0)) {
                  func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -0x24),0xe);
                  piVar9 = (int *)(*(code *)**(undefined4 **)((int)ppiVar32 + -0x20))
                                            (*(undefined4 *)((int)ppiVar32 + -0x24));
                  return piVar9;
                }
              }
              iVar20 = func_0x00e899f0();
              *(undefined4 *)((int)ppiVar32 + -0x2c) = 0x1ea0f1;
              *(int *)((int)ppiVar32 + -0x30) = (int)((int)ppiVar32 + -8);
              if (*(int *)(iVar20 + 0x60) != 0) {
                func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -0x38),0xe);
                piVar9 = (int *)(*(code *)**(undefined4 **)((int)ppiVar32 + -0x34))
                                          (*(undefined4 *)((int)ppiVar32 + -0x38));
                return piVar9;
              }
              uVar33 = func_0x00e899f0();
              piVar9 = (int *)((ulonglong)uVar33 >> 0x20);
              puVar24 = (undefined *)uVar33;
              *(undefined4 *)((int)ppiVar32 + -0x3c) = 0x1ea113;
              *(int **)((int)ppiVar32 + -0x40) = (int *)((int)ppiVar32 + -0x30);
              *(undefined4 *)((int)ppiVar32 + -0x44) = uVar6;
              *(int *)((int)ppiVar32 + -0x48) = iVar8;
              *(undefined **)((int)ppiVar32 + -0x4c) = puStack_2c;
              puVar25 = (undefined1 *)((int)ppiVar32 + -0x40);
              *(int *)((int)ppiVar32 + -0x50) = iVar14;
              *(uint *)((int)ppiVar32 + -0x54) = uVar21;
              *(undefined8 *)((int)ppiVar32 + -0x5c) = unaff_d8;
              puVar31 = (undefined1 *)((int)ppiVar32 + -0x6c);
              puVar23 = (undefined *)0x141e3e0;
              if (cRam0141e3e0 == '\0') {
                uVar7 = func_0x00e8e7f8(0x284);
                *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x311);
                *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8e7f8(0x399);
                *(undefined4 *)PTR_DAT_0127ece4 = uVar7;
                uVar7 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4cc);
                *(undefined4 *)PTR_DAT_0127f10c = uVar7;
                uVar7 = func_0x00e8f1d0(0x496);
                *(undefined4 *)PTR_DAT_0127f040 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4c0);
                *(undefined4 *)PTR_DAT_0127f0dc = uVar7;
                uVar7 = func_0x00e8f1d0(0x4c1);
                *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
                cRam0141e3e0 = '\x01';
              }
              piVar13 = (int *)PTR_DAT_0127e7f0;
              piVar10 = (int *)PTR_DAT_0127cb14;
              iVar8 = extraout_r2_00;
              if (piVar9 == *(int **)(puVar24 + 0x34)) {
                piVar10 = extraout_r3;
                if (*(int *)(puVar24 + 8) != 0) {
                  func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),7);
                  (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                            (*(undefined4 *)((int)ppiVar32 + -100));
                  iVar20 = AudioManager::GetInstance(0,0);
                  piVar9 = (int *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar23 = (undefined *)0x0;
                  if (iVar20 != 0) {
                    AudioManager::PlaySound(iVar20,**(undefined4 **)(*piVar9 + 0x50),0);
                    puVar23 = PTR_DAT_0127cb14;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 != 0) {
                      iVar20 = GameApp::GetNetworkManager(iVar20,0);
                      if (iVar20 != 0) {
                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar20 = GameApp::GetInstance(0,0);
                        if (iVar20 == 0) goto LAB_001eb084;
                        GameApp::DestoryNetWork(iVar20,0);
                      }
                      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      if (iVar20 != 0) {
                        iVar20 = GameApp::GetUserState(iVar20,0);
                        if (iVar20 != 0) {
                          iVar8 = UserState::GetFirstLunchApp(iVar20,0);
                          if (iVar8 == 1) {
                            ppuVar16 = &PTR_DAT_0127f10c;
                          }
                          else {
                            ppuVar16 = &PTR_DAT_0127f040;
                          }
                          piVar9 = (int *)UnityEngine.Application::LoadLevel
                                                    (0,*(undefined4 *)*ppuVar16,0);
                          return piVar9;
                        }
                      }
                    }
                  }
                }
                goto LAB_001eb084;
              }
              if (piVar9 == *(int **)(puVar24 + 0x38)) break;
              piVar15 = *(int **)(puVar24 + 0x4c);
              bVar30 = piVar9 == piVar15;
              if (!bVar30) {
                piVar15 = *(int **)(puVar24 + 0x50);
              }
              if (bVar30 || piVar9 == piVar15) {
                return piVar15;
              }
              piVar15 = *(int **)(puVar24 + 0x54);
              if (piVar9 == piVar15) {
                switch(extraout_r2_00) {
                case 0:
                  iVar14 = *(int *)(puVar24 + 8);
                  iVar20 = 0;
                  if (iVar14 != 0) {
                    iVar20 = *(int *)(iVar14 + 0x24);
                  }
                  piVar10 = extraout_r3;
                  if (iVar14 != 0 && iVar20 != 0) {
                    uVar7 = 0;
code_r0x001ea8d0:
                    UIManager::SetEnable(iVar20,uVar7,0);
                    switch(extraout_r2_00) {
                    case 2:
                      goto code_r0x001ea8e8;
                    case 3:
                      goto code_r0x001ea8fc;
                    case 4:
                      goto code_r0x001ea910;
                    case 5:
                      goto code_r0x001ea924;
                    default:
                      return (int *)(extraout_r2_00 + -2);
                    }
                  }
                  break;
                case 1:
                  iVar14 = *(int *)(puVar24 + 8);
                  iVar20 = 0;
                  if (iVar14 != 0) {
                    iVar20 = *(int *)(iVar14 + 0x24);
                  }
                  piVar10 = extraout_r3;
                  if (iVar14 != 0 && iVar20 != 0) {
                    uVar7 = 1;
                    goto code_r0x001ea8d0;
                  }
                  break;
                case 2:
code_r0x001ea8e8:
                  iVar20 = *(int *)(puVar24 + 8);
                  piVar10 = extraout_r3;
                  if (iVar20 != 0) {
LAB_001ea8f2:
                    *(undefined4 *)((int)ppiVar32 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar32 + -0x68) = 0;
                    uVar7 = 4;
LAB_001ea936:
                    piVar15 = (int *)UIStateManager::FrGoToPhase(iVar20,uVar7,0,0);
LAB_001ea468:
                    return piVar15;
                  }
                  break;
                case 3:
code_r0x001ea8fc:
                  iVar20 = *(int *)(puVar24 + 8);
                  piVar10 = extraout_r3;
                  if (iVar20 != 0) {
                    *(undefined4 *)((int)ppiVar32 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar32 + -0x68) = 0;
                    uVar7 = 3;
                    goto LAB_001ea936;
                  }
                  break;
                case 4:
code_r0x001ea910:
                  iVar20 = *(int *)(puVar24 + 8);
                  piVar10 = extraout_r3;
                  if (iVar20 != 0) {
                    *(undefined4 *)((int)ppiVar32 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar32 + -0x68) = 0;
                    uVar7 = 8;
                    goto LAB_001ea936;
                  }
                  break;
                case 5:
code_r0x001ea924:
                  iVar20 = *(int *)(puVar24 + 8);
                  piVar10 = extraout_r3;
                  if (iVar20 != 0) {
                    *(undefined4 *)((int)ppiVar32 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar32 + -0x68) = 0;
                    uVar7 = 0xb;
                    goto LAB_001ea936;
                  }
                  break;
                default:
                  goto LAB_001ea468;
                }
LAB_001eb084:
                func_0x00e899f0();
LAB_001eb088:
                func_0x00e899f0();
LAB_001eb08c:
                func_0x00e899f0();
LAB_001eb090:
                uVar7 = 0x1eb095;
                puVar18 = (undefined *)func_0x00e899f0();
                puVar17 = puVar24;
                goto code_r0x001eb094;
              }
              piVar15 = *(int **)(puVar24 + 0x58);
              if (piVar9 != piVar15) {
                if (piVar9 == *(int **)(puVar24 + 0x5c)) {
                  if (extraout_r2_00 == 0) {
                    puVar24[0x68] = 0;
                    return (int *)0x0;
                  }
                  return *(int **)(puVar24 + 0x5c);
                }
                if (piVar9 == *(int **)(puVar24 + 0x60)) {
                  if (extraout_r2_00 != 0) {
                    return *(int **)(puVar24 + 0x60);
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  piVar13 = piVar9;
                  piVar10 = extraout_r3;
                  if (iVar20 == 0) {
LAB_001eb080:
                    func_0x00e899f0();
                    piVar9 = piVar13;
                    goto LAB_001eb084;
                  }
                  piVar9 = (int *)GameApp::GetUserState(iVar20,0);
                  puVar23 = PTR_DAT_0127ccd8;
                  iVar20 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar23;
                  }
                  piVar10 = *(int **)(*(int *)(iVar20 + 0x50) + 0x30);
                  if (piVar10 == (int *)0x0) goto LAB_001eb084;
                  uVar33 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
                  puVar23 = (undefined *)uVar33;
                  if ((undefined *)piVar10[3] <= puVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (piVar9 == (int *)0x0) goto LAB_001eb084;
                  if (3.0 <= (float)extraout_r3) {
                    UserState::AddMithril(piVar9,piVar10[(int)(puVar23 + 4)],0);
                  }
                  else {
                    UserState::AddCash();
                  }
                  puVar17 = puVar23 + 1;
                  UserState::SetTimeSpan
                            (piVar9,(uint)(puVar17 +
                                          ((uint)((ulonglong)((longlong)(int)puVar17 * 0x66666667)
                                                 >> 0x21) - ((int)puVar17 >> 0x1f)) * -5) & 0xff,0);
                  piVar13 = *(int **)(puVar24 + 8);
                  if (piVar13 == (int *)0x0) goto LAB_001eb084;
                  piVar10 = (int *)(uint)*(byte *)(*piVar13 + 0xa8);
                  piVar15 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  if (((piVar10 < piVar15) ||
                      (*(int *)(*(int *)(*piVar13 + 0x58) + (int)piVar15 * 4 + -4) !=
                       *(int *)PTR_DAT_0127eee4)) || (piVar13 == (int *)0x0)) goto LAB_001eb084;
                  StartMenuScript::UpLoadDataLogic(piVar13,0);
                  if (*(int *)(puVar24 + 0x60) != 0) goto LAB_001eab24;
                  goto LAB_001eb088;
                }
                if (piVar9 == *(int **)(puVar24 + 0x80)) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    piVar13 = (int *)GameApp::IsConnectedToInternet(iVar20,0);
                    puVar23 = PTR_DAT_0127ccd8;
                    if (piVar13 != (int *)0x1) {
                      return piVar13;
                    }
                    iVar20 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)puVar23;
                    }
                    UnityEngine.Application::OpenURL
                              (0,*(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x50),0);
                    if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0))
                    {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 != 0) {
                      piVar9 = (int *)GameApp::GetUserState(iVar20,0);
                      if (piVar9 != (int *)0x0) {
                        piVar13 = (int *)UserState::GetFacebook(piVar9,0);
                        if (piVar13 != (int *)0x0) {
                          return piVar13;
                        }
                        UserState::AddMithril(piVar9,3,0);
                        UserState::SetFacebook(piVar9,1,0);
                        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) &&
                           (*(int *)(*piVar10 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar20 = GameApp::GetInstance(0,0);
                        if (iVar20 != 0) {
                          GameApp::Save(iVar20,0);
                          if (*(int *)(puVar24 + 0x80) != 0) {
                            UIControl::set_Visible(*(int *)(puVar24 + 0x80),0,0);
                            piVar13 = *(int **)(puVar24 + 0x80);
                            if (piVar13 != (int *)0x0) {
UIControl_set_Enable:
                              *(undefined1 *)((int)piVar13 + 0x21) = 0;
                              return piVar13;
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (piVar9 != *(int **)(puVar24 + 0x7c)) {
                  if (piVar9 != *(int **)(puVar24 + 0x78)) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    *(undefined4 *)((int)ppiVar32 + -0x3c) = *(undefined4 *)((int)ppiVar32 + -0x3c);
                    *(undefined4 *)((int)ppiVar32 + -0x40) = *(undefined4 *)((int)ppiVar32 + -0x40);
                    *(undefined4 *)((int)ppiVar32 + -0x44) = *(undefined4 *)((int)ppiVar32 + -0x48);
                    *(undefined4 *)((int)ppiVar32 + -0x48) = *(undefined4 *)((int)ppiVar32 + -0x4c);
                    if (cRam0142467c == '\x01') {
                      iVar8 = *(int *)PTR_DAT_0127c758;
                    }
                    else {
                      iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
                      *(int *)PTR_DAT_0127c758 = iVar8;
                      cRam0142467c = '\x01';
                    }
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pcRam01424a14 == (code *)0x0) {
                      pcRam01424a14 =
                           (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)")
                      ;
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    piVar9 = (int *)(*pcRam01424a14)(0x1b);
                    return piVar9;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  piVar10 = extraout_r3;
                  if (iVar20 != 0) {
                    iVar20 = GameApp::IsConnectedToInternet(iVar20,0);
                    if (iVar20 == 1) {
                      piVar10 = *(int **)(puVar24 + 8);
                      piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
                      AdsUI::_ctor(piVar9,piVar10);
                      *(int **)(puVar24 + 0x90) = piVar9;
                      if (piVar9 != (int *)0x0) {
                        AdsUI::Create(piVar9);
                        iVar14 = *(int *)(puVar24 + 8);
                        iVar20 = extraout_r2_01;
                        if (iVar14 != 0) {
                          iVar20 = *(int *)(iVar14 + 0x28);
                        }
                        if (iVar14 != 0 && iVar20 != 0) {
                          uVar7 = *(undefined4 *)(puVar24 + 0x90);
                          func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),6);
                          (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                    (*(undefined4 *)((int)ppiVar32 + -100),uVar7);
                          if (*(int *)(puVar24 + 0x90) == 0) {
                            func_0x00e899f0();
                            goto LAB_001eaa40;
                          }
                          goto LAB_001eacf8;
                        }
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = UIConstant::GetMessage(0,0x28,0);
                      if (iVar20 != 0) {
                        piVar9 = (int *)System.String::Replace
                                                  (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                                   *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar23 = PTR_DAT_0127e7f0;
                        piVar10 = *(int **)(puVar24 + 0x58);
                        iVar20 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *(int *)puVar23;
                        }
                        if (piVar10 != (int *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (piVar10,piVar9,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x18));
                          if (*(int *)(puVar24 + 0x58) == 0) {
                            func_0x00e899f0();
                            goto LAB_001eabfa;
                          }
LAB_001eacf8:
                          uVar7 = 0xe;
                          goto LAB_001eacfc;
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar20 = GameApp::GetInstance(0,0);
                if (iVar20 == 0) goto LAB_001eb084;
                piVar13 = (int *)GameApp::IsConnectedToInternet(iVar20,0);
                puVar23 = PTR_DAT_0127ccd8;
                if (piVar13 != (int *)0x1) {
                  return piVar13;
                }
                iVar20 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar23;
                }
                UnityEngine.Application::OpenURL
                          (0,*(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x54),0);
                if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar20 = GameApp::GetInstance(0,0);
                if (iVar20 == 0) goto LAB_001eb084;
                piVar9 = (int *)GameApp::GetUserState(iVar20,0);
                if (piVar9 == (int *)0x0) goto LAB_001eb084;
                piVar13 = (int *)UserState::GetTwitter(piVar9,0);
                if (piVar13 != (int *)0x0) {
                  return piVar13;
                }
                UserState::AddMithril(piVar9,3,0);
                UserState::SetTwitter(piVar9,1,0);
                if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar20 = GameApp::GetInstance(0,0);
                if (iVar20 == 0) goto LAB_001eb084;
                GameApp::Save(iVar20,0);
                if (*(int *)(puVar24 + 0x7c) == 0) goto LAB_001eb084;
                UIControl::set_Visible(*(int *)(puVar24 + 0x7c),0,0);
                piVar13 = *(int **)(puVar24 + 0x7c);
                if (piVar13 != (int *)0x0) goto UIControl_set_Enable;
                goto LAB_001eb090;
              }
              piVar10 = extraout_r3;
              if (piVar15 == (int *)0x0) goto LAB_001eb084;
              piVar10 = (int *)(uint)*(byte *)(piVar15 + 0x13);
              piVar15 = *(int **)PTR_DAT_0127e7f0;
              if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                func_0x00e97f1c();
                piVar15 = (int *)*piVar13;
              }
              iVar20 = piVar15[0x14];
              if (piVar10 != (int *)(uint)*(byte *)(iVar20 + 5)) {
                if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                  func_0x00e97f1c();
                  piVar15 = (int *)*piVar13;
                  iVar20 = piVar15[0x14];
                }
                if (piVar10 == (int *)(uint)*(byte *)(iVar20 + 0x11)) {
                  piVar13 = *(int **)(puVar24 + 8);
                  if (piVar13 == (int *)0x0) {
LAB_001eaa40:
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piVar10 = (int *)(uint)*(byte *)(*piVar13 + 0xa8);
                    piVar15 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                    piVar9 = (int *)0x0;
                    if ((piVar15 <= piVar10) &&
                       (*(int *)(*(int *)(*piVar13 + 0x58) + (int)piVar15 * 4 + -4) ==
                        *(int *)PTR_DAT_0127eee4)) {
                      piVar9 = piVar13;
                    }
                  }
                  if (extraout_r2_00 == 10) {
                    if (piVar9 != (int *)0x0) {
                      iVar20 = StartMenuScript::GetUserData(piVar9,0);
                      if (iVar20 == 0) goto LAB_001eaa9a;
                      UserData::ResetUserData(iVar20,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      if (iVar20 != 0) {
                        GameApp::Save(iVar20,0);
                        goto LAB_001eaa94;
                      }
                    }
                  }
                  else {
LAB_001eaa94:
                    if (piVar9 != (int *)0x0) {
LAB_001eaa9a:
                      StartMenuScript::ClearUserData(piVar9,0);
                      if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eac2a;
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                  func_0x00e97f1c();
                  piVar15 = (int *)*piVar13;
                  iVar20 = piVar15[0x14];
                }
                if (piVar10 != (int *)(uint)*(byte *)(iVar20 + 0x10)) {
                  if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar15 = (int *)*piVar13;
                    iVar20 = piVar15[0x14];
                  }
                  piVar9 = piVar13;
                  if (piVar10 == (int *)(uint)*(byte *)(iVar20 + 0x12)) {
                    if (extraout_r2_00 == 10) {
                      if (*(int *)(puVar24 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                  (*(undefined4 *)((int)ppiVar32 + -100));
                        iVar20 = UnityEngine.Application::get_platform(0,0);
                        if ((iVar20 != 8) ||
                           (iVar20 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0),
                           iVar20 == 1)) {
                          piVar9 = (int *)MainMenuUI::LoginAsUser(puVar24);
                          return piVar9;
                        }
                        puVar24[0x68] = 1;
                        iVar20 = *piVar13;
                        piVar10 = *(int **)(puVar24 + 0x5c);
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *piVar13;
                        }
                        if (piVar10 != (int *)0x0) {
                          NetLoadingUI::SetMessage
                                    (piVar10,0x12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2e),
                                     *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x14));
                          if (*(int *)(puVar24 + 0x5c) != 0) {
                            piVar9 = (int *)NetLoadingUI::Show(*(int *)(puVar24 + 0x5c),6);
                            return piVar9;
                          }
                        }
                      }
                    }
                    else {
                      if (extraout_r2_00 != 9) {
                        return piVar15;
                      }
                      if (*(int *)(puVar24 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                  (*(undefined4 *)((int)ppiVar32 + -100));
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar20 = UIConstant::GetMessage(0,0x1e,0);
                        if (iVar20 != 0) {
                          iVar8 = System.String::Replace
                                            (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                             *(undefined4 *)PTR_DAT_0127c910,0);
                          iVar20 = *piVar13;
                          piVar10 = *(int **)(puVar24 + 0x58);
                          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar20 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar20 = *piVar13;
                          }
                          if ((piVar10 != (int *)0x0) &&
                             (MessageBoxUI::CreateConfirm
                                        (piVar10,iVar8,
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x13)),
                             *(int *)(puVar24 + 0x58) != 0)) goto LAB_001eacf8;
                        }
                      }
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar15 = (int *)*piVar13;
                    iVar20 = piVar15[0x14];
                  }
                  if (piVar10 == (int *)(uint)*(byte *)(iVar20 + 0xc)) {
                    if (extraout_r2_00 != 9) {
                      return piVar15;
                    }
                    if (*(int *)(puVar24 + 0x58) == 0) goto LAB_001eb084;
LAB_001eab24:
                    uVar7 = 0xd;
LAB_001eacfc:
                    func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),uVar7);
                    piVar9 = (int *)(*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                              (*(undefined4 *)((int)ppiVar32 + -100));
                    return piVar9;
                  }
                  if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar15 = (int *)*piVar13;
                    iVar20 = piVar15[0x14];
                  }
                  uVar33 = CONCAT44(iVar20,piVar15);
                  if (piVar10 == (int *)(uint)*(byte *)(iVar20 + 0xd)) {
                    if (extraout_r2_00 != 9) {
                      return piVar15;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar33 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  piVar15 = (int *)uVar33;
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0xe)) {
                    if (extraout_r2_00 != 9) {
                      return piVar15;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                      (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                (*(undefined4 *)((int)ppiVar32 + -100));
                      puVar23 = PTR_DAT_0127ccd8;
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar8 = *(int *)puVar23;
                      }
                      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
                      goto LAB_001eada2;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  piVar15 = (int *)uVar33;
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x13)) {
                    if (extraout_r2_00 != 9) {
                      return piVar15;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                      (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                (*(undefined4 *)((int)ppiVar32 + -100));
                      piVar9 = (int *)MainMenuUI::LoginAsGuest(puVar24);
                      return piVar9;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x18)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar33;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar33 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x1b)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar33;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar33 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x1c)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar33;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar33 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                  }
                  if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x1e)) {
                    if (extraout_r2_00 == 10) {
                      MainMenuUI::ShowMovie(puVar24);
                      piVar10 = *(int **)(puVar24 + 0x58);
                      iVar8 = *(int *)PTR_DAT_0127f0dc;
                      if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) &&
                         (*(int *)(*piVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (piVar10 == (int *)0x0) goto LAB_001eb084;
                      MessageBoxUI::CreateConfirmMovie
                                (piVar10,iVar8,0,*(undefined1 *)(*(int *)(*piVar13 + 0x50) + 0x1f));
                      if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eacf8;
                      uVar33 = func_0x00e899f0();
                      goto LAB_001eaf4c;
                    }
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar33;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
LAB_001eafc6:
                    if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar33 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                    }
                    if (piVar10 == (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0xb)) {
                      if (iVar8 != 9) {
                        return (int *)uVar33;
                      }
                      if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                      piVar15 = (int *)func_0x00e899f0();
                      iVar8 = 9;
                      goto LAB_001eaff8;
                    }
                  }
                  else {
LAB_001eaf4c:
                    if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar33 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar33 = CONCAT44(*(undefined4 *)(*piVar13 + 0x50),*piVar13);
                    }
                    piVar15 = (int *)uVar33;
                    if (piVar10 != (int *)(uint)*(byte *)((int)((ulonglong)uVar33 >> 0x20) + 0x1f))
                    goto LAB_001eafc6;
                    if (iVar8 == 10) {
                      iVar8 = 10;
                      if (*(int *)(puVar24 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                                  (*(undefined4 *)((int)ppiVar32 + -100));
                        puVar23 = PTR_DAT_0127ccd8;
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar23;
                        }
                        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
                        piVar9 = (int *)UnityEngine.Application::OpenURL(0,uVar7,0);
                        return piVar9;
                      }
                      goto LAB_001eb084;
                    }
LAB_001eaff8:
                    if (iVar8 != 9) {
                      return piVar15;
                    }
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    uVar33 = func_0x00e899f0();
                    iVar8 = 9;
                  }
                  iVar20 = (int)((ulonglong)uVar33 >> 0x20);
                  if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar33 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)(*piVar13 + 0x50);
                  }
                  piVar15 = (int *)(uint)*(byte *)(iVar20 + 0x20);
                  if (piVar10 != piVar15) {
                    return piVar15;
                  }
                  if (iVar8 == 9) {
                    if (*(int *)(puVar24 + 0x58) != 0) goto LAB_001eab24;
                    piVar15 = (int *)func_0x00e899f0();
                  }
                  if (iVar8 != 10) {
                    return piVar15;
                  }
                  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
                  iVar8 = 10;
                  if (*(int *)(puVar24 + 0x58) == 0) goto LAB_001eb084;
                  func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                  (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                            (*(undefined4 *)((int)ppiVar32 + -100));
                  iVar20 = *(int *)(puVar24 + 8);
                  if (iVar20 == 0) goto LAB_001eb080;
                  goto LAB_001ea8f2;
                }
                piVar13 = *(int **)(puVar24 + 8);
                if (piVar13 == (int *)0x0) {
LAB_001eabfa:
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar10 = (int *)(uint)*(byte *)(*piVar13 + 0xa8);
                  piVar15 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  piVar9 = (int *)0x0;
                  if ((piVar15 <= piVar10) &&
                     (*(int *)(*(int *)(*piVar13 + 0x58) + (int)piVar15 * 4 + -4) ==
                      *(int *)PTR_DAT_0127eee4)) {
                    piVar9 = piVar13;
                  }
                }
                if (extraout_r2_00 == 10) {
                  if (piVar9 == (int *)0x0) goto LAB_001eb084;
                  StartMenuScript::UpLoadData(piVar9,0);
                }
                else if (piVar9 == (int *)0x0) goto LAB_001eb084;
                StartMenuScript::ClearUserData(piVar9,0);
                if (*(int *)(puVar24 + 0x58) != 0) {
LAB_001eac2a:
                  func_0x00e97d5c((undefined1 *)((int)ppiVar32 + -100),0xd);
                  (*(code *)**(undefined4 **)((int)ppiVar32 + -0x60))
                            (*(undefined4 *)((int)ppiVar32 + -100));
                  piVar9 = (int *)StartMenuScript::GotoMultiMenu(piVar9,0);
                  return piVar9;
                }
                goto LAB_001eb08c;
              }
              if (extraout_r2_00 == 9) {
                if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)(*piVar13 + 0x50);
                }
                bVar2 = *(byte *)(iVar20 + 0x11);
                uVar7 = 0x1b;
              }
              else {
                if (extraout_r2_00 != 10) {
                  return piVar15;
                }
                if (((*(byte *)((int)piVar15 + 0xad) & 1) != 0) && (piVar15[0x18] == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)(*piVar13 + 0x50);
                }
                bVar2 = *(byte *)(iVar20 + 0x10);
                uVar7 = 0x1a;
              }
              uVar33 = CONCAT44(uVar7,puVar24);
              uVar21 = (uint)bVar2;
              unaff_d8 = *(undefined8 *)((int)ppiVar32 + -0x5c);
              uVar11 = *(uint *)((int)ppiVar32 + -0x54);
              iVar8 = *(int *)((int)ppiVar32 + -0x50);
              puStack_2c = *(undefined **)((int)ppiVar32 + -0x4c);
              iVar20 = *(int *)((int)ppiVar32 + -0x48);
              uVar7 = *(undefined4 *)((int)ppiVar32 + -0x44);
              ppiVar26 = *(int ***)((int)ppiVar32 + -0x40);
              uVar22 = *(undefined4 *)((int)ppiVar32 + -0x3c);
              ppiVar32 = (int **)((int)ppiVar32 + -0x38);
            }
            iVar20 = AudioManager::GetInstance(0,0);
            puVar23 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            piVar9 = (int *)0x0;
            piVar10 = extraout_r3;
            if (iVar20 == 0) goto LAB_001eb084;
            AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar23 + 0x50),0);
            iVar8 = *(int *)((int)ppiVar32 + -0x54);
            puVar17 = *(undefined **)((int)ppiVar32 + -0x50);
            puVar23 = *(undefined **)((int)ppiVar32 + -0x4c);
            piVar9 = *(int **)((int)ppiVar32 + -0x48);
            piVar10 = *(int **)((int)ppiVar32 + -0x44);
            puVar25 = *(undefined1 **)((int)ppiVar32 + -0x40);
            uVar7 = *(undefined4 *)((int)ppiVar32 + -0x3c);
            puVar31 = (undefined1 *)((int)ppiVar32 + -0x38);
            puVar18 = puVar24;
code_r0x001eb094:
            *(undefined4 *)(puVar31 + -4) = uVar7;
            *(undefined1 **)(puVar31 + -8) = puVar25;
            *(int **)(puVar31 + -0xc) = piVar10;
            *(int **)(puVar31 + -0x10) = piVar9;
            *(undefined **)(puVar31 + -0x14) = puVar23;
            *(int *)(puVar31 + -0x18) = iVar8;
            puVar23 = (undefined *)0x141e3e8;
            if (cRam0141e3e8 == '\0') {
              uVar7 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar7;
              cRam0141e3e8 = '\x01';
            }
            iVar20 = UnityEngine.Application::get_platform(0,0);
            if (iVar20 != 0xb) {
              iVar20 = UnityEngine.Application::get_platform(0,0);
              if (iVar20 != 8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar20 = UIConstant::GetMessage(0,0x1d,0);
                if (iVar20 != 0) {
                  iVar8 = System.String::Replace
                                    (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                     *(undefined4 *)PTR_DAT_0127c910,0);
                  puVar23 = PTR_DAT_0127e7f0;
                  piVar10 = *(int **)(puVar18 + 0x58);
                  iVar20 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar23;
                  }
                  if ((piVar10 != (int *)0x0) &&
                     (MessageBoxUI::CreateQueryGuest
                                (piVar10,iVar8,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2d),
                                 *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x12)),
                     *(int *)(puVar18 + 0x58) != 0)) {
LAB_001eb26c:
                    func_0x00e97d5c(puVar31 + -0x20,0xe);
                    piVar9 = (int *)(*(code *)**(undefined4 **)(puVar31 + -0x1c))
                                              (*(undefined4 *)(puVar31 + -0x20));
                    return piVar9;
                  }
                }
                goto LAB_001eb284;
              }
              iVar20 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0);
              if (iVar20 == 1) goto code_r0x001e8d54;
              Prime31.GameCenterBinding::authenticateLocalPlayer(0,1,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = UIConstant::GetMessage(0,0x1d,0);
              if (iVar20 == 0) {
LAB_001eb284:
                func_0x00e899f0();
              }
              else {
                iVar8 = System.String::Replace
                                  (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                puVar23 = PTR_DAT_0127e7f0;
                piVar10 = *(int **)(puVar18 + 0x58);
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar23;
                }
                if (piVar10 == (int *)0x0) goto LAB_001eb284;
                MessageBoxUI::CreateQueryGuest
                          (piVar10,iVar8,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2d),
                           *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x12));
                if (*(int *)(puVar18 + 0x58) != 0) goto LAB_001eb26c;
              }
              iVar20 = func_0x00e899f0();
              *(undefined4 *)(puVar31 + -0x28) = 0x1eb28d;
              *(undefined1 **)(puVar31 + -0x2c) = puVar31 + -8;
              *(int **)(puVar31 + -0x30) = piVar10;
              *(undefined **)(puVar31 + -0x34) = puVar23;
              *(undefined **)(puVar31 + -0x38) = puVar18;
              *(undefined4 *)(puVar31 + -0x3c) = unaff_r11;
              *(undefined **)(puVar31 + -0x40) = puVar17;
              *(int *)(puVar31 + -0x44) = iVar8;
              uVar11 = (uint)bRam0141e3f0;
              if (uVar11 == 0) {
                piVar10 = (int *)0x1;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uVar7 = func_0x00e8e7f8(0xdc);
                *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x2f9);
                *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4d1);
                *(undefined4 *)PTR_DAT_0127f120 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4d2);
                *(undefined4 *)PTR_DAT_0127f124 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4cf);
                *(undefined4 *)PTR_DAT_0127f118 = uVar7;
                uVar11 = func_0x00e8f1d0(0x4d3);
                bRam0141e3f0 = 1;
                *(uint *)PTR_DAT_0127f128 = uVar11;
              }
              puVar23 = (undefined *)MainMenuUI::GetRandomString(uVar11,4);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f120,puVar23,0);
              puVar24 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = Lobby::GetInstance(0,0);
              if (iVar14 != 0) {
                Lobby::SetUserName(iVar14,iVar8,0);
                if (*(int *)(iVar20 + 0x5c) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar20 + 0x5c),0x1e);
                  puVar23 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar14 = GameApp::GetInstance(0,0);
                  if ((iVar14 != 0) && (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 != 0)) {
                    iVar14 = UserState::GetMithril(iVar14,0);
                    puVar18 = PTR_DAT_0127e7f0;
                    piVar10 = *(int **)(iVar20 + 0x5c);
                    iVar29 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar14 < 20000) {
                      if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar29 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar29 = *(int *)puVar18;
                      }
                      if (piVar10 == (int *)0x0) goto LAB_001eb5d6;
                      uVar7 = 2;
                      uVar1 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0xb);
                      uVar3 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0x2e);
                    }
                    else {
                      if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar29 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar29 = *(int *)puVar18;
                      }
                      if (piVar10 == (int *)0x0) goto LAB_001eb5d6;
                      uVar7 = 0x17;
                      uVar1 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0xb);
                      uVar3 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0x2e);
                    }
                    NetLoadingUI::SetMessage(piVar10,uVar7,uVar3,uVar1);
                    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar14 = GameApp::GetInstance(0,0);
                    if (iVar14 != 0) {
                      uVar7 = GameApp::CreateNetwork(iVar14,0);
                      *(undefined4 *)(iVar20 + 0xc) = uVar7;
                      piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                      PlayerLoginRequest::_ctor(piVar10,0);
                      if (piVar10 != (int *)0x0) {
                        piVar10[2] = iVar8;
                        piVar10[3] = *(int *)PTR_DAT_0127f124;
                        if (*(int *)(iVar20 + 0x10) != 0) {
                          piVar10[4] = *(int *)(*(int *)(iVar20 + 0x10) + 0xc);
                          iVar14 = GameApp::GetInstance(0,0);
                          if (iVar14 != 0) {
                            iVar14 = GameApp::get_UUID(iVar14,0);
                            piVar10[5] = iVar14;
                            iVar14 = GameApp::GetInstance(0,0);
                            if ((iVar14 != 0) &&
                               (iVar14 = GameApp::GetUserState(iVar14,0), iVar14 != 0)) {
                              iVar14 = UserState::GetMithril(iVar14,0);
                              piVar10[6] = iVar14;
                              piVar10[7] = *(int *)PTR_DAT_0127f118;
                              if (*(int *)(iVar20 + 0xc) != 0) {
                                NetworkManager::SendRequest(*(int *)(iVar20 + 0xc),piVar10,0);
                                puVar18 = (undefined *)TimeManager::GetInstance(0,0);
                                uVar7 = UnityEngine.Time::get_time(0,0);
                                if (puVar18 != (undefined *)0x0) {
                                  *(undefined4 *)(puVar18 + 0x6c) = uVar7;
                                  if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                                    uVar7 = func_0x00e97f1c();
                                  }
                                  iVar14 = Lobby::GetInstance(uVar7,0,0);
                                  if (iVar14 != 0) {
                                    Lobby::set_IsGuest(iVar14,1,0);
                                    iVar8 = *(int *)PTR_DAT_0127f128;
                                    *(undefined4 *)(puVar31 + -0x28) =
                                         *(undefined4 *)(puVar31 + -0x28);
                                    *(undefined4 *)(puVar31 + -0x2c) =
                                         *(undefined4 *)(puVar31 + -0x2c);
                                    *(undefined4 *)(puVar31 + -0x30) =
                                         *(undefined4 *)(puVar31 + -0x34);
                                    *(undefined4 *)(puVar31 + -0x34) =
                                         *(undefined4 *)(puVar31 + -0x38);
                                    if (cRam01424638 == '\0') {
                                      uVar7 = func_0x00e8f1d0(0x7c5,iVar8,0);
                                      *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                                      cRam01424638 = '\x01';
                                    }
                                    if (iVar8 == 0) {
                                      uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                                    }
                                    else {
                                      func_0x00e97d5c(puVar31 + -0x3c,3,iVar8);
                                      uVar7 = (*(code *)**(undefined4 **)(puVar31 + -0x38))
                                                        (*(undefined4 *)(puVar31 + -0x3c));
                                    }
                                    if (pcRam014249d8 == (code *)0x0) {
                                      pcRam014249d8 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                                    }
                                    piVar9 = (int *)(*pcRam014249d8)(0,uVar7,0);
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
LAB_001eb5d6:
              iVar14 = func_0x00e899f0();
              *(undefined4 *)(puVar31 + -0x4c) = 0x1eb5db;
              *(undefined1 **)(puVar31 + -0x50) = puVar31 + -0x2c;
              *(undefined **)(puVar31 + -0x54) = puVar23;
              *(undefined **)(puVar31 + -0x58) = puVar18;
              if (cRam0141e3f8 == '\0') {
                uVar7 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4af);
                *(undefined4 *)PTR_DAT_0127f098 = uVar7;
                uVar7 = func_0x00e8f1d0(0x494);
                *(undefined4 *)PTR_DAT_0127f038 = uVar7;
                cRam0141e3f8 = '\x01';
              }
              *(undefined4 *)(puVar31 + -0x60) = 0;
              *(undefined4 *)(puVar31 + -100) = 0;
              *(undefined4 *)(puVar31 + -0x5c) = 0;
              UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
              iVar29 = *(int *)(iVar14 + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now(puVar31 + -0x70,0,0);
              *(undefined4 *)(puVar31 + -0x5c) = *(undefined4 *)(puVar31 + -0x68);
              *(undefined8 *)(puVar31 + -100) = *(undefined8 *)(puVar31 + -0x70);
              uVar7 = System.DateTime::ToString(puVar31 + -100,*(undefined4 *)PTR_DAT_0127f038,0);
              if (iVar29 != 0) {
                UserState::SetShowMovieDate(iVar29,uVar7,0);
                if (*(int *)(iVar14 + 0x10) != 0) {
                  UserState::AddShowMovieTime(*(int *)(iVar14 + 0x10),0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar19 = GameApp::GetInstance(0,0);
                  if (iVar19 != 0) {
                    piVar9 = (int *)GameApp::Save(iVar19,0);
                    return piVar9;
                  }
                }
              }
              uVar33 = func_0x00e899f0();
              piVar9 = (int *)((ulonglong)uVar33 >> 0x20);
              iVar19 = (int)uVar33;
              *(undefined4 *)(puVar31 + -0x74) = 0x1eb709;
              *(undefined1 **)(puVar31 + -0x78) = puVar31 + -0x50;
              *(int **)(puVar31 + -0x7c) = piVar10;
              *(int *)(puVar31 + -0x80) = iVar29;
              *(int *)(puVar31 + -0x84) = iVar14;
              *(int *)(puVar31 + -0x88) = iVar20;
              *(int *)(puVar31 + -0x8c) = iVar8;
              *(undefined **)(puVar31 + -0x90) = puVar24;
              puVar23 = (undefined *)0x141e430;
              if (cRam0141e430 == '\0') {
                uVar7 = func_0x00e8e7f8(0x391);
                *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x49d);
                *(undefined4 *)PTR_DAT_0127d408 = uVar7;
                cRam0141e430 = '\x01';
              }
              *(undefined4 *)(puVar31 + -0xa8) = 0;
              *(undefined4 *)(puVar31 + -0xa4) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(puVar31 + -0xa0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(puVar31 + -0x9c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              if (*(int *)(iVar19 + 0x48) != 0) {
                puVar23 = (undefined *)0x0;
                UIPanelX::Clear(*(int *)(iVar19 + 0x48),0);
                *(undefined4 *)(iVar19 + 0x48) = 0;
              }
              iVar8 = Res2DManager::GetInstance(0,0);
              if (iVar8 != 0) {
                puVar23 = *(undefined **)(iVar8 + 0x1c);
              }
              iVar20 = extraout_r3_00;
              puVar12 = extraout_r2_02;
              if (iVar8 != 0 && puVar23 != (undefined *)0x0) {
                uVar11 = *(uint *)(puVar23 + 0xc);
                *(int **)(puVar31 + -0xf0) = piVar9;
                if (uVar11 < 0x18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar24 = *(undefined **)(puVar23 + 0x6c);
                piVar9 = *(int **)(iVar19 + 0x3c);
                puVar23 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIDialog::_ctor(puVar23,piVar9,2,0);
                *(undefined **)(iVar19 + 0x48) = puVar23;
                if (puVar23 != (undefined *)0x0) {
                  UIDialog::Create(puVar23,0);
                  *(char *)(iVar19 + 0x4c) = (char)extraout_r3_00;
                  if (*(int *)(iVar19 + 0x48) != 0) {
                    func_0x00e97d5c(puVar31 + -0x98,0xe);
                    (*(code *)**(undefined4 **)(puVar31 + -0x94))(*(undefined4 *)(puVar31 + -0x98));
                    puVar23 = PTR_DAT_0127e7f0;
                    piVar9 = *(int **)(iVar19 + 0x48);
                    iVar8 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar23;
                    }
                    if (piVar9 != (int *)0x0) {
                      puVar23 = (undefined *)0x0;
                      uVar1 = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2a);
                      *(uint *)(puVar31 + -0x104) = (uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
                      *(undefined4 *)(puVar31 + -0x100) = 0;
                      UIDialog::AddBGFrame(piVar9,puVar24,0,uVar1);
                      if (puVar24 != (undefined *)0x0) {
                        piVar9 = *(int **)(iVar19 + 0x48);
                        *(undefined4 *)(puVar31 + -0x104) = 3;
                        *(undefined4 *)(puVar31 + -0x100) = 0;
                        UnitUI::GetModulePositionRect(puVar31 + -0xb8,puVar24,0,0);
                        if (piVar9 != (int *)0x0) {
                          *(undefined4 *)(puVar31 + -0x104) = *(undefined4 *)(puVar31 + -0xac);
                          *(undefined **)(puVar31 + -0x100) = puVar24;
                          *(undefined4 *)(puVar31 + -0xfc) = 1;
                          *(undefined4 **)(puVar31 + -0xf8) = extraout_r2_02;
                          *(undefined4 *)(puVar31 + -0xf4) = 0;
                          UIDialog::AddBGImage
                                    (piVar9,*(undefined4 *)(puVar31 + -0xb8),
                                     *(undefined4 *)(puVar31 + -0xb4),
                                     *(undefined4 *)(puVar31 + -0xb0));
                          puVar12 = (undefined4 *)PTR_DAT_0127ca38;
                          puVar23 = *(undefined **)PTR_DAT_0127ca38;
                          func_0x00e87108(puVar23);
                          iVar20 = func_0x00e860a0(puVar23,2);
                          if (iVar20 != 0) {
                            uVar11 = *(uint *)(iVar20 + 0xc);
                            if (uVar11 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar11 = *(uint *)(iVar20 + 0xc);
                            }
                            *(undefined1 *)(iVar20 + 0x10) = 1;
                            if (uVar11 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar20 + 0x11) = 5;
                            puVar23 = (undefined *)*puVar12;
                            func_0x00e87108(puVar23);
                            piVar9 = (int *)func_0x00e860a0(puVar23,2);
                            if (piVar9 != (int *)0x0) {
                              uVar11 = piVar9[3];
                              if (uVar11 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar11 = piVar9[3];
                              }
                              *(undefined1 *)(piVar9 + 4) = 2;
                              if (uVar11 < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 **)(puVar31 + -0xec) = puVar12;
                              *(undefined1 *)((int)piVar9 + 0x11) = 6;
                              iVar8 = *(int *)(iVar19 + 0x48);
                              if (iVar8 != 0) {
                                puVar12 = (undefined4 *)0x0;
                                puVar23 = (undefined *)0x4;
                                *(undefined4 *)(puVar31 + -0x104) = 4;
                                *(int *)(puVar31 + -0x100) = iVar20;
                                *(undefined4 *)(puVar31 + -0xfc) = 0;
                                UIDialog::AddButton(iVar8,0,0,puVar24);
                                iVar8 = *(int *)(iVar19 + 0x48);
                                if (iVar8 != 0) {
                                  *(undefined4 *)(puVar31 + -0x104) = 4;
                                  *(int **)(puVar31 + -0x100) = piVar9;
                                  *(undefined4 *)(puVar31 + -0xfc) = 0;
                                  UIDialog::AddButton(iVar8,0,1,puVar24);
                                  iVar8 = *(int *)(iVar19 + 0x48);
                                  *(undefined4 *)(puVar31 + -0x104) = 5;
                                  *(undefined4 *)(puVar31 + -0x100) = 0;
                                  UnitUI::GetModulePositionRect(puVar31 + -200,puVar24,0,0);
                                  puVar23 = (undefined *)0x0;
                                  if (iVar8 != 0) {
                                    *(undefined4 *)(puVar31 + -0x104) =
                                         *(undefined4 *)(puVar31 + -0xc0);
                                    *(undefined4 *)(puVar31 + -0x100) =
                                         *(undefined4 *)(puVar31 + -0xbc);
                                    *(undefined4 *)(puVar31 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (iVar8,0,*(undefined4 *)(puVar31 + -200),
                                               *(undefined4 *)(puVar31 + -0xc4));
                                    piVar9 = *(int **)(puVar31 + -0xec);
                                    puVar23 = (undefined *)*piVar9;
                                    func_0x00e87108(puVar23);
                                    iVar20 = func_0x00e860a0(puVar23,2);
                                    if (iVar20 != 0) {
                                      if (*(uint *)(iVar20 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined1 *)(iVar20 + 0x11) = 3;
                                      puVar23 = (undefined *)*piVar9;
                                      func_0x00e87108(puVar23);
                                      piVar9 = (int *)func_0x00e860a0(puVar23,2);
                                      if (piVar9 != (int *)0x0) {
                                        uVar11 = piVar9[3];
                                        if (uVar11 == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar11 = piVar9[3];
                                        }
                                        *(undefined1 *)(piVar9 + 4) = 2;
                                        if (uVar11 < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined1 *)((int)piVar9 + 0x11) = 4;
                                        iVar8 = *(int *)(iVar19 + 0x48);
                                        if (iVar8 != 0) {
                                          puVar12 = (undefined4 *)0x0;
                                          *(undefined4 *)(puVar31 + -0x104) = 4;
                                          *(int *)(puVar31 + -0x100) = iVar20;
                                          *(undefined4 *)(puVar31 + -0xfc) = 0;
                                          UIDialog::AddButton(iVar8,1,0,puVar24);
                                          iVar8 = *(int *)(iVar19 + 0x48);
                                          if (iVar8 != 0) {
                                            iVar20 = 4;
                                            *(undefined4 *)(puVar31 + -0x104) = 4;
                                            *(int **)(puVar31 + -0x100) = piVar9;
                                            *(undefined4 *)(puVar31 + -0xfc) = 0;
                                            UIDialog::AddButton(iVar8,1,1,puVar24);
                                            iVar8 = *(int *)(iVar19 + 0x48);
                                            *(undefined4 *)(puVar31 + -0x104) = 6;
                                            *(undefined4 *)(puVar31 + -0x100) = 0;
                                            UnitUI::GetModulePositionRect
                                                      (puVar31 + -0xd8,puVar24,0,0);
                                            puVar23 = (undefined *)0x0;
                                            if (iVar8 != 0) {
                                              *(undefined4 *)(puVar31 + -0x104) =
                                                   *(undefined4 *)(puVar31 + -0xd0);
                                              *(undefined4 *)(puVar31 + -0x100) =
                                                   *(undefined4 *)(puVar31 + -0xcc);
                                              *(undefined4 *)(puVar31 + -0xfc) = 0;
                                              UIDialog::SetButtonPosition
                                                        (iVar8,1,*(undefined4 *)(puVar31 + -0xd8),
                                                         *(undefined4 *)(puVar31 + -0xd4));
                                              *(undefined4 *)(puVar31 + -0x104) = 4;
                                              *(undefined4 *)(puVar31 + -0x100) = 0;
                                              UnitUI::GetModulePositionRect
                                                        (puVar31 + -0xe8,puVar24,0,0);
                                              puVar12 = (undefined4 *)(puVar31 + -0xa8);
                                              *puVar12 = *(undefined4 *)(puVar31 + -0xe8);
                                              *(undefined4 *)(puVar31 + -0xa4) =
                                                   *(undefined4 *)(puVar31 + -0xe4);
                                              *(undefined4 *)(puVar31 + -0xa0) =
                                                   *(undefined4 *)(puVar31 + -0xe0);
                                              *(undefined4 *)(puVar31 + -0x9c) =
                                                   *(undefined4 *)(puVar31 + -0xdc);
                                              iVar8 = *(int *)(iVar19 + 0x48);
                                              puVar24 = (undefined *)
                                                        UnityEngine.Rect::get_x(puVar12,0);
                                              puVar23 = (undefined *)
                                                        UnityEngine.Rect::get_y(puVar12,0);
                                              iVar20 = UnityEngine.Rect::get_width(puVar12,0);
                                              uVar7 = UnityEngine.Rect::get_height(puVar12,0);
                                              piVar9 = (int *)0x0;
                                              if (iVar8 != 0) {
                                                *(undefined4 *)(puVar31 + -0x100) = 0;
                                                *(undefined4 *)(puVar31 + -0x104) = uVar7;
                                                UIDialog::SetTextShowRect
                                                          (uVar7,iVar8,puVar24,puVar23,iVar20);
                                                puVar23 = PTR_DAT_0127ccd8;
                                                piVar9 = *(int **)(iVar19 + 0x48);
                                                iVar8 = *(int *)PTR_DAT_0127ccd8;
                                                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar8 = *(int *)puVar23;
                                                }
                                                if (piVar9 != (int *)0x0) {
                                                  iVar8 = *(int *)(iVar8 + 0x50);
                                                  puVar23 = (undefined *)0x0;
                                                  uVar6 = *(undefined4 *)(iVar8 + 0x154);
                                                  iVar20 = *(int *)(iVar8 + 0x15c);
                                                  uVar7 = *(undefined4 *)(iVar8 + 0x160);
                                                  uVar22 = *(undefined4 *)PTR_DAT_0127d408;
                                                  *(undefined4 *)(puVar31 + -0x104) =
                                                       *(undefined4 *)(iVar8 + 0x158);
                                                  *(int *)(puVar31 + -0x100) = iVar20;
                                                  *(undefined4 *)(puVar31 + -0xfc) = uVar7;
                                                  *(undefined4 *)(puVar31 + -0xf8) = 0;
                                                  *(undefined4 *)(puVar31 + -0xf4) = 0;
                                                  UIDialog::SetText(piVar9,uVar22,
                                                                    *(undefined4 *)(puVar31 + -0xf0)
                                                                    ,uVar6);
                                                  if (*(int *)(iVar19 + 0x48) != 0) {
                                                    UIDialog::SetBlock(*(int *)(iVar19 + 0x48),0,0);
                                                    uVar7 = *(undefined4 *)(iVar19 + 0x48);
                                                    func_0x00e97d5c(puVar31 + -0x98,0xf,iVar19);
                                                    piVar9 = (int *)(*(code *)**(undefined4 **)
                                                                                (puVar31 + -0x94))
                                                                              (*(undefined4 *)
                                                                                (puVar31 + -0x98),
                                                                               uVar7);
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
                        }
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              *(undefined4 *)(puVar31 + -0x108) = 0x1ebb71;
              *(undefined1 **)(puVar31 + -0x10c) = puVar31 + -0x78;
              *(int *)(puVar31 + -0x110) = iVar20;
              *(int **)(puVar31 + -0x114) = piVar9;
              *(undefined **)(puVar31 + -0x118) = puVar23;
              *(undefined4 **)(puVar31 + -0x11c) = puVar12;
              *(int *)(puVar31 + -0x120) = iVar19;
              *(undefined **)(puVar31 + -0x124) = puVar24;
              if (cRam0141e3ec == '\0') {
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uVar7 = func_0x00e8e7f8(0x6e);
                cRam0141e3ec = '\x01';
                *(undefined4 *)PTR_DAT_0127c640 = uVar7;
              }
              puVar23 = PTR_DAT_0127c380;
              iVar8 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar23;
              }
              uVar22 = **(undefined4 **)(iVar8 + 0x50);
              uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
              puVar24 = PTR_DAT_0127c640;
              *(undefined2 *)(puVar31 + -0x128) = uVar5;
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar31 + -0x128);
              piVar9 = (int *)System.String::Concat(0,uVar22,uVar7,0);
              iVar8 = extraout_r1;
              if (0 < extraout_r1) {
                do {
                  uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
                  *(undefined2 *)(puVar31 + -300) = uVar5;
                  uVar7 = func_0x00e91990(*(undefined4 *)puVar24,puVar31 + -300);
                  iVar20 = *(int *)puVar23;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  piVar9 = (int *)System.String::Concat(0,piVar9,uVar7,0);
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
              return piVar9;
            }
code_r0x001e8d54:
            uVar7 = *(undefined4 *)(puVar31 + -0x18);
            puVar23 = *(undefined **)(puVar31 + -0x14);
            puVar24 = *(undefined **)(puVar31 + -0xc);
            *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
            *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
            *(undefined **)(puVar31 + -0xc) = puVar24;
            *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
            *(undefined **)(puVar31 + -0x14) = puVar23;
            *(undefined4 *)(puVar31 + -0x18) = unaff_r11;
            *(undefined **)(puVar31 + -0x1c) = puVar17;
            *(undefined4 *)(puVar31 + -0x20) = uVar7;
            if (cRam0141e3e4 == '\0') {
              uVar7 = func_0x00e8e7f8(0xdc);
              puVar24 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8e7f8(0x2f9);
              *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4cd);
              *(undefined4 *)PTR_DAT_0127f110 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4ce);
              *(undefined4 *)PTR_DAT_0127f114 = uVar7;
              uVar7 = func_0x00e8f1d0(900);
              *(undefined4 *)PTR_DAT_0127e61c = uVar7;
              uVar7 = func_0x00e8f1d0(0x4cf);
              *(undefined4 *)PTR_DAT_0127f118 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4d0);
              cRam0141e3e4 = '\x01';
              *(undefined4 *)PTR_DAT_0127f11c = uVar7;
            }
            iVar8 = UnityEngine.Application::get_platform(0,0);
            if (iVar8 == 0xb) {
              return (int *)0xb;
            }
            iVar8 = UnityEngine.Application::get_platform(0,0);
            if (iVar8 == 8) {
              iVar8 = Prime31.GameCenterBinding::playerAlias(0,0);
              puVar28 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = Lobby::GetInstance(0,0);
              if (iVar20 != 0) {
                Lobby::SetUserName(iVar20,iVar8,0);
                puVar17 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f110,iVar8,0);
                UnityEngine.Debug::Log(0,uVar7,0);
                if (*(int *)(puVar18 + 0x5c) != 0) {
                  NetLoadingUI::Show(*(int *)(puVar18 + 0x5c),0x1e);
                  puVar24 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) {
                    iVar20 = UserState::GetMithril(iVar20,0);
                    puVar23 = PTR_DAT_0127e7f0;
                    iVar8 = *(int *)(puVar18 + 0x5c);
                    iVar14 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar20 < 20000) {
                      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar14 = *(int *)puVar23;
                      }
                      if (iVar8 != 0) {
                        uVar7 = 2;
                        uVar1 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0xb);
                        uVar3 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2e);
                        goto LAB_001e90a0;
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar14 = *(int *)puVar23;
                      }
                      if (iVar8 != 0) {
                        uVar7 = 0x17;
                        uVar1 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0xb);
                        uVar3 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2e);
LAB_001e90a0:
                        NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
                        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar20 = GameApp::GetInstance(0,0);
                        if (iVar20 != 0) {
                          uVar7 = GameApp::CreateNetwork(iVar20,0);
                          *(undefined4 *)(puVar18 + 0xc) = uVar7;
                          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                          PlayerLoginRequest::_ctor(iVar8,0);
                          puVar24 = (undefined *)Prime31.GameCenterBinding::playerIdentifier(0,0);
                          if (iVar8 != 0) {
                            *(undefined **)(iVar8 + 8) = puVar24;
                            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar7 = System.String::Concat
                                              (0,*(undefined4 *)PTR_DAT_0127f114,puVar24,0);
                            UnityEngine.Debug::Log(0,uVar7,0);
                            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
                            if (*(int *)(puVar18 + 0x10) != 0) {
                              *(undefined4 *)(iVar8 + 0x10) =
                                   *(undefined4 *)(*(int *)(puVar18 + 0x10) + 0xc);
                              iVar20 = GameApp::GetInstance(0,0);
                              if (iVar20 != 0) {
                                uVar7 = GameApp::get_UUID(iVar20,0);
                                *(undefined4 *)(iVar8 + 0x14) = uVar7;
                                iVar20 = GameApp::GetInstance(0,0);
                                if ((iVar20 != 0) &&
                                   (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) {
                                  uVar7 = UserState::GetMithril(iVar20,0);
                                  *(undefined4 *)(iVar8 + 0x18) = uVar7;
                                  *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
                                  if (*(int *)(puVar18 + 0xc) != 0) {
                                    NetworkManager::SendRequest(*(int *)(puVar18 + 0xc),iVar8,0);
                                    puVar23 = (undefined *)TimeManager::GetInstance(0,0);
                                    uVar7 = UnityEngine.Time::get_time(0,0);
                                    if (puVar23 != (undefined *)0x0) {
                                      *(undefined4 *)(puVar23 + 0x6c) = uVar7;
                                      if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
                                        uVar7 = func_0x00e97f1c();
                                      }
                                      piVar9 = (int *)Lobby::GetInstance(uVar7,0,0);
                                      if (piVar9 != (int *)0x0) goto code_r0x0018e754;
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
LAB_001e9342:
              func_0x00e899f0();
            }
            else {
              iVar8 = System.Environment::get_MachineName(0,0);
              puVar28 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = Lobby::GetInstance(0,0);
              if (iVar20 == 0) goto LAB_001e9342;
              Lobby::SetUserName(iVar20,iVar8,0);
              if (*(int *)(puVar18 + 0x5c) == 0) goto LAB_001e9342;
              NetLoadingUI::Show(*(int *)(puVar18 + 0x5c),0x1e);
              puVar24 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              if ((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
              goto LAB_001e9342;
              iVar20 = UserState::GetMithril(iVar20,0);
              puVar23 = PTR_DAT_0127e7f0;
              iVar8 = *(int *)(puVar18 + 0x5c);
              iVar14 = *(int *)PTR_DAT_0127e7f0;
              if (19999 < iVar20) {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar23;
                }
                if (iVar8 != 0) {
                  uVar7 = 0x17;
                  uVar1 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0xb);
                  uVar3 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2e);
                  goto LAB_001e9220;
                }
                goto LAB_001e9342;
              }
              if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar23;
              }
              if (iVar8 == 0) goto LAB_001e9342;
              uVar7 = 2;
              uVar1 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2e);
LAB_001e9220:
              NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
              if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              if (iVar20 == 0) goto LAB_001e9342;
              uVar7 = GameApp::CreateNetwork(iVar20,0);
              *(undefined4 *)(puVar18 + 0xc) = uVar7;
              iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
              PlayerLoginRequest::_ctor(iVar8,0);
              puVar4 = PTR_DAT_0127e61c;
              if (iVar8 == 0) goto LAB_001e9342;
              *(undefined4 *)(iVar8 + 8) = *(undefined4 *)PTR_DAT_0127f11c;
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)puVar4;
              if (*(int *)(puVar18 + 0x10) == 0) goto LAB_001e9342;
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(*(int *)(puVar18 + 0x10) + 0xc);
              iVar20 = GameApp::GetInstance(0,0);
              if (iVar20 == 0) goto LAB_001e9342;
              uVar7 = GameApp::get_UUID(iVar20,0);
              *(undefined4 *)(iVar8 + 0x14) = uVar7;
              iVar20 = GameApp::GetInstance(0,0);
              if ((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
              goto LAB_001e9342;
              uVar7 = UserState::GetMithril(iVar20,0);
              *(undefined4 *)(iVar8 + 0x18) = uVar7;
              *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
              if (*(int *)(puVar18 + 0xc) == 0) goto LAB_001e9342;
              NetworkManager::SendRequest(*(int *)(puVar18 + 0xc),iVar8,0);
              puVar23 = (undefined *)TimeManager::GetInstance(0,0);
              uVar7 = UnityEngine.Time::get_time(0,0);
              if (puVar23 == (undefined *)0x0) goto LAB_001e9342;
              *(undefined4 *)(puVar23 + 0x6c) = uVar7;
              if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
                uVar7 = func_0x00e97f1c();
              }
              piVar9 = (int *)Lobby::GetInstance(uVar7,0,0);
              if (piVar9 != (int *)0x0) {
code_r0x0018e754:
                *(undefined1 *)((int)piVar9 + 0x26) = 0;
                return piVar9;
              }
            }
            iVar20 = func_0x00e899f0();
            *(undefined4 *)(puVar31 + -0x28) = 0x1e934b;
            *(undefined1 **)(puVar31 + -0x2c) = puVar31 + -8;
            *(undefined **)(puVar31 + -0x30) = puVar24;
            *(int *)(puVar31 + -0x34) = iVar8;
            *(undefined **)(puVar31 + -0x38) = puVar23;
            *(undefined **)(puVar31 + -0x3c) = puVar28;
            piVar9 = (int *)0x141e3c8;
            if (cRam0141e3c8 == '\0') {
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(8);
              *(undefined4 *)PTR_DAT_0127c370 = uVar7;
              uVar7 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4be);
              *(undefined4 *)PTR_DAT_0127f0d4 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4bf);
              *(undefined4 *)PTR_DAT_0127f0d8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x7a);
              cRam0141e3c8 = '\x01';
              *(undefined4 *)PTR_DAT_0127c8e8 = uVar7;
            }
            puVar12 = (undefined4 *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) {
LAB_001e9668:
              func_0x00e899f0();
            }
            else {
              if (*(char *)(iVar8 + 0xac) == '\0') {
                return (int *)0x0;
              }
              uVar7 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar7);
              piVar9 = (int *)func_0x00e860a0(uVar7,5);
              if (piVar9 == (int *)0x0) goto LAB_001e9668;
              if (piVar9[3] == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar23 = PTR_DAT_0127f0d4;
              if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127f0d4);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar23;
              }
              piVar9[4] = iVar8;
              if (((*(byte *)(*puVar12 + 0xad) & 1) != 0) && (*(int *)(*puVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0))
              goto LAB_001e9668;
              *(undefined4 *)(puVar31 + -0x48) = *(undefined4 *)(iVar8 + 0xb4);
              puVar12 = (undefined4 *)
                        func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar31 + -0x48);
              if ((uint)piVar9[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar12), iVar8 == 0))
              goto LAB_001e9670;
              piVar9[5] = (int)puVar12;
              if ((uint)piVar9[3] < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar23 = PTR_DAT_0127f0d8;
              if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127f0d8);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar23;
              }
              piVar9[6] = iVar8;
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0))
              goto LAB_001e9668;
              puVar12 = *(undefined4 **)(iVar8 + 0xb0);
              if ((uint)piVar9[3] < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar12), iVar8 == 0))
              goto LAB_001e9670;
              piVar9[7] = (int)puVar12;
              if ((uint)piVar9[3] < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar23 = PTR_DAT_0127c8e8;
              if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127c8e8);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar23;
              }
              piVar9[8] = iVar8;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar9 = (int *)System.String::Concat(0,piVar9,0);
              puVar23 = PTR_DAT_0127e7f0;
              puVar12 = *(undefined4 **)(iVar20 + 0x58);
              iVar8 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar23;
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (puVar12,piVar9,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2f),
                             *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x1c)),
                 *(int *)(iVar20 + 0x58) != 0)) {
                func_0x00e97d5c(puVar31 + -0x44,0xe);
                (*(code *)**(undefined4 **)(puVar31 + -0x40))(*(undefined4 *)(puVar31 + -0x44));
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  puVar23 = (undefined *)0x0;
                  piVar10 = (int *)GameApp::GetUserState(iVar8,0);
                  if (piVar10 != (int *)0x0) {
                    *(undefined1 *)(piVar10 + 0x2b) = 0;
                    return piVar10;
                  }
                }
              }
            }
            func_0x00e899f0();
LAB_001e9670:
            func_0x00e89c8c();
            iVar8 = func_0x001c50f0();
            *(undefined4 *)(puVar31 + -0x50) = 0x1e9679;
            *(undefined1 **)(puVar31 + -0x54) = puVar31 + -0x2c;
            *(undefined4 **)(puVar31 + -0x58) = puVar12;
            *(int **)(puVar31 + -0x5c) = piVar9;
            *(undefined **)(puVar31 + -0x60) = puVar23;
            *(undefined **)(puVar31 + -100) = puVar17;
            *(int *)(puVar31 + -0x68) = iVar20;
            if (cRam0141e3c4 == '\0') {
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              cRam0141e3c4 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if (iVar20 != 0) {
              iVar20 = GameApp::GetUserState(iVar20,0);
              piVar9 = (int *)0x0;
              if (iVar20 != 0) {
                piVar9 = (int *)(uint)*(byte *)(iVar20 + 0xe4);
              }
              if (iVar20 == 0 || piVar9 == (int *)0x0) {
                return piVar9;
              }
              if (*(int *)(iVar8 + 0x58) != 0) {
                piVar9 = (int *)UIControl::get_Visible(*(int *)(iVar8 + 0x58),0);
                puVar23 = PTR_DAT_0127e7f0;
                if (piVar9 != (int *)0x0) {
                  return piVar9;
                }
                if (*(int *)(iVar20 + 0xe0) != 0) {
                  iVar29 = *(int *)(iVar8 + 0x58);
                  uVar7 = *(undefined4 *)(*(int *)(iVar20 + 0xe0) + 0x10);
                  iVar14 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar23;
                  }
                  if ((iVar29 != 0) &&
                     (MessageBoxUI::CreateQuery
                                (iVar29,uVar7,*(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2d),
                                 *(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x20)),
                     *(int *)(iVar8 + 0x58) != 0)) {
                    func_0x00e97d5c(puVar31 + -0x70,0xe);
                    (*(code *)**(undefined4 **)(puVar31 + -0x6c))(*(undefined4 *)(puVar31 + -0x70));
                    *(undefined1 *)(iVar20 + 0xe4) = 0;
                    return (int *)0x0;
                  }
                }
              }
            }
            iVar8 = func_0x00e899f0();
            *(undefined4 *)(puVar31 + -0x78) = 0x1e977f;
            *(undefined1 **)(puVar31 + -0x7c) = puVar31 + -0x54;
            iVar8 = *(int *)(iVar8 + 0x40);
            if (iVar8 == 0) {
              iVar8 = func_0x00e899f0();
            }
            return (int *)(uint)*(byte *)(iVar8 + 0x20);
          }
          break;
        case (int *)0x2:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar9 != (int *)0x0) {
            uVar7 = 0x19;
            uVar11 = (uint)*(byte *)(*(int *)(*(int *)puVar23 + 0x50) + 0xe);
            goto code_r0x001aedfe;
          }
          break;
        default:
          goto LAB_001aed98;
        case (int *)0x6:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar9 != (int *)0x0) {
            uVar7 = 0x18;
            uVar11 = (uint)*(byte *)(*(int *)(*(int *)puVar23 + 0x50) + 0xd);
            goto code_r0x001aedfe;
          }
        }
      }
    }
  }
  else {
    uVar7 = puVar12[4];
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127eaa8,uVar7,0);
    UnityEngine.Debug::Log(0,uVar7,0);
    iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
    piVar9 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (piVar9 != (int *)0x1) {
      return piVar9;
    }
    piVar9 = (int *)0x0;
    if (iVar8 != 0) {
      piVar9 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar8,*(undefined4 *)PTR_DAT_0127e7b8);
      piVar13 = (int *)UnityEngine.Object::op_Inequality(0,piVar9,0,0);
      if (piVar13 != (int *)0x1) {
        return piVar13;
      }
      if (puVar12[9] == 0xb) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 != 0) {
          GameApp::DestoryNetWork(iVar8,0);
          LoginGameServer(puVar12);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            piVar9 = (int *)GameApp::GetUserState(iVar8,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = Lobby::GetInstance(0,0);
            if (iVar8 != 0) {
              piStack_40 = piVar10;
              iVar8 = Lobby::GetUserName(iVar8,0);
              if (piVar9 != (int *)0x0) {
                iVar20 = puVar12[6];
                uVar33 = UserState::GetBossDate(piVar9,0);
                puVar27 = (undefined4 *)uVar33;
                uVar5 = UserState::GetSuccBossStage(piVar9,0);
                piVar10 = (int *)UserState::GetSuccBossStageGetMithril(piVar9,0);
                piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d0);
                Request::_ctor(piVar9,0);
                piVar9[2] = iVar8;
                piVar9[3] = iVar20;
                *(undefined1 *)(piVar9 + 4) = 1;
                *(undefined8 *)(piVar9 + 5) = uVar33;
                *(undefined2 *)(piVar9 + 7) = uVar5;
                *(short *)((int)piVar9 + 0x1e) = (short)piVar10;
                iVar8 = GameApp::GetInstance(0,0);
                param_1 = puVar27;
                if (iVar8 != 0) {
                  iVar8 = GameApp::GetNetworkManager(iVar8,0);
                  if (iVar8 == 0) {
                    func_0x00e899f0();
                    param_2 = piVar10;
                    goto LAB_001aea6a;
                  }
LAB_001aec76:
                  NetworkManager::SendRequest(iVar8,piVar9);
                  uVar7 = *(undefined4 *)PTR_DAT_0127c370;
                  func_0x00e87108(uVar7);
                  piVar9 = (int *)func_0x00e860a0(uVar7,4);
                  param_1 = puVar27;
                  if (piVar9 != (int *)0x0) {
                    if (piVar9[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    param_2 = (int *)PTR_DAT_0127eaac;
                    if (*(undefined4 **)PTR_DAT_0127eaac == (undefined4 *)0x0) {
                      iVar8 = 0;
                    }
                    else {
                      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                              **(undefined4 **)PTR_DAT_0127eaac);
                      if (iVar8 != 1) goto LAB_001aee16;
                      iVar8 = *param_2;
                    }
                    piVar9[4] = iVar8;
                    param_2 = (int *)puVar12[4];
                    if ((uint)piVar9[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((param_2 == (int *)0x0) ||
                       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*param_2),
                       iVar8 != 0)) {
                      piVar9[5] = (int)param_2;
                      if ((uint)piVar9[3] < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      param_2 = (int *)PTR_DAT_0127c47c;
                      if (*(undefined4 **)PTR_DAT_0127c47c == (undefined4 *)0x0) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                **(undefined4 **)PTR_DAT_0127c47c);
                        if (iVar8 != 1) goto LAB_001aee16;
                        iVar8 = *param_2;
                      }
                      piVar9[6] = iVar8;
                      uStack_3c = puVar12[5];
                      puVar12 = (undefined4 *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3c);
                      param_2 = piStack_40;
                      if ((uint)piVar9[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar12 == (undefined4 *)0x0) ||
                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar12),
                         iVar8 != 0)) {
                        piVar9[7] = (int)puVar12;
                        if (((*(byte *)(*param_2 + 0xad) & 1) != 0) &&
                           (*(int *)(*param_2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar7 = System.String::Concat(0,piVar9,0);
                        piVar10 = (int *)UnityEngine.Debug::Log(0,uVar7,0);
LAB_001aed98:
                        return piVar10;
                      }
                    }
                    goto LAB_001aee16;
                  }
                }
              }
            }
          }
        }
      }
      else if (piVar9 != (int *)0x0) {
        iVar8 = StartMenuScript::CreateUserData(piVar9,0);
        puVar27 = (undefined4 *)PTR_DAT_0127cb14;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x10) = puVar12[7];
          if (((*(byte *)(*puVar27 + 0xad) & 1) != 0) && (*(int *)(*puVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piStack_40 = piVar10;
          iVar8 = GameApp::GetInstance(0,0);
          param_1 = puVar27;
          if (iVar8 != 0) {
            piVar10 = (int *)GameApp::GetUserState(iVar8,0);
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 != 0) {
              GameApp::DestoryNetWork(iVar8,0);
              LoginGameServer(puVar12);
              if (*(short *)(puVar12 + 8) < 2) {
                if (*(short *)(puVar12 + 8) == 1) goto LAB_001aebdc;
                uVar7 = 0;
              }
              else {
                if (piVar10 == (int *)0x0) goto LAB_001aee0e;
                UserState::SetTimeSpan(piVar10,0,0);
LAB_001aebdc:
                uVar7 = 1;
              }
              StartMenuScript::SetGiveRewards(piVar9,uVar7,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar10 = (int *)0x0;
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                iVar8 = Lobby::GetUserName(iVar8,0);
                iVar20 = puVar12[6];
                piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e844);
                Request::_ctor(piVar9,0);
                piVar9[2] = iVar8;
                piVar9[3] = iVar20;
                *(undefined1 *)(piVar9 + 4) = 0;
                if (((*(byte *)(*puVar27 + 0xad) & 1) != 0) && (*(int *)(*puVar27 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0))
                goto LAB_001aec76;
              }
            }
          }
        }
      }
    }
LAB_001aee0e:
    func_0x00e899f0();
    param_2 = piVar10;
    puVar27 = param_1;
  }
  func_0x00e899f0();
LAB_001aee16:
  func_0x00e89c8c();
  iVar8 = func_0x00199dc4();
  if (cRam0141df34 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar20 = GameApp::GetInstance(0,0);
  if (iVar20 == 0) {
    iVar20 = func_0x00e899f0();
  }
  uVar7 = *(undefined4 *)(iVar8 + 0x10);
  uVar22 = *(undefined4 *)(iVar8 + 0x14);
  if (cRam0141d780 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x263,uVar7,uVar22,0,puVar27,puVar12,piVar9,param_2);
    *(undefined4 *)PTR_DAT_0127df28 = uVar6;
    cRam0141d780 = '\x01';
  }
  iVar8 = func_0x00e919f4(uVar6);
  NetworkManager::_ctor(iVar8,0);
  *(int *)(iVar20 + 0xc) = iVar8;
  if (iVar8 != 0) {
    NetworkManager::StartNetwork(iVar8,uVar7,uVar22,0);
    return *(int **)(iVar20 + 0xc);
  }
  iVar8 = func_0x00e899f0();
  if (*(int *)(iVar8 + 0xc) == 0) {
    return (int *)0x0;
  }
  piVar9 = (int *)NetworkManager::CloseConnection(*(int *)(iVar8 + 0xc),0);
  *(undefined4 *)(iVar8 + 0xc) = 0;
  return piVar9;
}



// void PlayerLoginResponse__ProcessLogic (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa77c

int * PlayerLoginResponse::ProcessLogic(undefined4 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined **ppuVar15;
  undefined *puVar16;
  undefined *puVar17;
  int iVar18;
  int extraout_r1;
  uint uVar19;
  uint extraout_r2;
  int extraout_r2_00;
  uint uVar20;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 uVar21;
  int *extraout_r3;
  int extraout_r3_00;
  undefined *unaff_r4;
  undefined *puVar22;
  int *piVar23;
  int iVar24;
  int *unaff_r6;
  undefined *puVar25;
  undefined1 *puVar26;
  undefined4 *unaff_r8;
  undefined4 *puVar27;
  undefined *puVar28;
  undefined4 unaff_r11;
  bool bVar29;
  undefined1 *puVar30;
  int **ppiVar31;
  undefined8 unaff_d8;
  undefined8 uVar32;
  int *piStack_28;
  undefined4 uStack_24;
  
  piVar23 = (int *)0x141df30;
  if (cRam0141df30 == '\0') {
    unaff_r6 = (int *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x317);
    *(undefined4 *)PTR_DAT_0127e7d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fb);
    *(undefined4 *)PTR_DAT_0127e844 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x44e);
    *(undefined4 *)PTR_DAT_0127eaa8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar7;
    uVar7 = func_0x00e8f1d0(0x44f);
    *(undefined4 *)PTR_DAT_0127eaac = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    cRam0141df30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
  }
  piVar11 = (int *)PTR_DAT_0127c380;
  puVar12 = unaff_r8;
  if (*(char *)((int)param_1 + 9) == '\0') {
LAB_001aea6a:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      GameApp::DestoryNetWork(iVar8,0);
      iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
      piVar23 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
      if (piVar23 != (int *)0x1) {
        return piVar23;
      }
      piVar23 = (int *)0x0;
      if (iVar8 != 0) {
        piVar23 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (iVar8,*(undefined4 *)PTR_DAT_0127e7b8);
        piVar11 = (int *)UnityEngine.Object::op_Inequality(0,piVar23,0,0);
        puVar22 = PTR_DAT_0127e7f0;
        if (piVar11 != (int *)0x1) {
          return piVar11;
        }
        piVar11 = (int *)(param_1[9] + -3);
        param_1 = (undefined4 *)puVar22;
        switch(piVar11) {
        case (int *)0x0:
        case (int *)0x1:
        case (int *)0x4:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar23 != (int *)0x0) {
            uVar7 = 0x17;
            uVar19 = (uint)*(byte *)(*(int *)(*(int *)puVar22 + 0x50) + 0xc);
code_r0x001aedfe:
            iVar8 = piVar23[0xf];
            if (iVar8 == 0) {
              return (int *)0x0;
            }
            iVar10 = (int)register0x00000054 + -8;
            ppiVar31 = &piStack_28;
            iVar24 = 0x141e3d8;
            if (cRam0141e3d8 == '\0') {
              uVar21 = func_0x00e8e7f8(0x123,uVar7,uVar19,0);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
              uVar21 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
              uVar21 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar21;
              uVar21 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar21;
              cRam0141e3d8 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar13 = UIConstant::GetMessage(0,uVar7,0);
            if (iVar13 != 0) {
              uVar7 = System.String::Replace
                                (iVar13,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
              unaff_r4 = PTR_DAT_0127e7f0;
              iVar24 = *(int *)(iVar8 + 0x58);
              if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((iVar24 != 0) &&
                 (MessageBoxUI::CreateConfirm
                            (iVar24,uVar7,*(undefined1 *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),
                             uVar19), *(int *)(iVar8 + 0x58) != 0)) {
                func_0x00e97d5c(&uStack_24,0xe);
                (*(code *)*unaff_r8)(uStack_24);
                if (*(int *)(iVar8 + 0x5c) != 0) {
                  func_0x00e97d5c(&uStack_24,0xd);
                  piVar23 = (int *)(*(code *)*unaff_r8)(uStack_24);
                  return piVar23;
                }
              }
            }
            uVar21 = 0x1e9fc7;
            uVar32 = func_0x00e899f0();
            uVar20 = extraout_r2;
            while( true ) {
              uVar6 = (undefined4)((ulonglong)uVar32 >> 0x20);
              iVar13 = (int)uVar32;
              *(undefined4 *)((int)ppiVar31 + -4) = uVar21;
              *(int *)((int)ppiVar31 + -8) = iVar10;
              *(undefined4 *)((int)ppiVar31 + -0xc) = uVar7;
              *(int *)((int)ppiVar31 + -0x10) = iVar24;
              *(undefined **)((int)ppiVar31 + -0x14) = unaff_r4;
              *(int *)((int)ppiVar31 + -0x18) = iVar8;
              *(uint *)((int)ppiVar31 + -0x1c) = uVar19;
              iVar8 = 0x141e3dc;
              if (cRam0141e3dc == '\0') {
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar7;
                cRam0141e3dc = '\x01';
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = UIConstant::GetMessage(0,uVar6,0);
              if (iVar10 != 0) {
                uVar6 = System.String::Replace
                                  (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                unaff_r4 = PTR_DAT_0127e7f0;
                iVar8 = *(int *)(iVar13 + 0x58);
                if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if ((iVar8 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar8,uVar6,*(undefined1 *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c)
                               ,uVar20), *(int *)(iVar13 + 0x58) != 0)) {
                  func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -0x24),0xe);
                  piVar23 = (int *)(*(code *)**(undefined4 **)((int)ppiVar31 + -0x20))
                                             (*(undefined4 *)((int)ppiVar31 + -0x24));
                  return piVar23;
                }
              }
              iVar10 = func_0x00e899f0();
              *(undefined4 *)((int)ppiVar31 + -0x2c) = 0x1ea0f1;
              *(int *)((int)ppiVar31 + -0x30) = (int)((int)ppiVar31 + -8);
              if (*(int *)(iVar10 + 0x60) != 0) {
                func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -0x38),0xe);
                piVar23 = (int *)(*(code *)**(undefined4 **)((int)ppiVar31 + -0x34))
                                           (*(undefined4 *)((int)ppiVar31 + -0x38));
                return piVar23;
              }
              uVar32 = func_0x00e899f0();
              piVar23 = (int *)((ulonglong)uVar32 >> 0x20);
              puVar25 = (undefined *)uVar32;
              *(undefined4 *)((int)ppiVar31 + -0x3c) = 0x1ea113;
              *(int **)((int)ppiVar31 + -0x40) = (int *)((int)ppiVar31 + -0x30);
              *(undefined4 *)((int)ppiVar31 + -0x44) = uVar6;
              *(int *)((int)ppiVar31 + -0x48) = iVar8;
              *(undefined **)((int)ppiVar31 + -0x4c) = unaff_r4;
              puVar26 = (undefined1 *)((int)ppiVar31 + -0x40);
              *(int *)((int)ppiVar31 + -0x50) = iVar13;
              *(uint *)((int)ppiVar31 + -0x54) = uVar20;
              *(undefined8 *)((int)ppiVar31 + -0x5c) = unaff_d8;
              puVar30 = (undefined1 *)((int)ppiVar31 + -0x6c);
              puVar22 = (undefined *)0x141e3e0;
              if (cRam0141e3e0 == '\0') {
                uVar7 = func_0x00e8e7f8(0x284);
                *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x311);
                *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8e7f8(0x399);
                *(undefined4 *)PTR_DAT_0127ece4 = uVar7;
                uVar7 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4cc);
                *(undefined4 *)PTR_DAT_0127f10c = uVar7;
                uVar7 = func_0x00e8f1d0(0x496);
                *(undefined4 *)PTR_DAT_0127f040 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4c0);
                *(undefined4 *)PTR_DAT_0127f0dc = uVar7;
                uVar7 = func_0x00e8f1d0(0x4c1);
                *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
                cRam0141e3e0 = '\x01';
              }
              piVar9 = (int *)PTR_DAT_0127e7f0;
              piVar11 = (int *)PTR_DAT_0127cb14;
              iVar8 = extraout_r2_00;
              if (piVar23 == *(int **)(puVar25 + 0x34)) {
                piVar11 = extraout_r3;
                if (*(int *)(puVar25 + 8) != 0) {
                  func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),7);
                  (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                            (*(undefined4 *)((int)ppiVar31 + -100));
                  iVar10 = AudioManager::GetInstance(0,0);
                  piVar23 = (int *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar22 = (undefined *)0x0;
                  if (iVar10 != 0) {
                    AudioManager::PlaySound(iVar10,**(undefined4 **)(*piVar23 + 0x50),0);
                    puVar22 = PTR_DAT_0127cb14;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 != 0) {
                      iVar10 = GameApp::GetNetworkManager(iVar10,0);
                      if (iVar10 != 0) {
                        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = GameApp::GetInstance(0,0);
                        if (iVar10 == 0) goto LAB_001eb084;
                        GameApp::DestoryNetWork(iVar10,0);
                      }
                      if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0))
                      {
                        iVar8 = UserState::GetFirstLunchApp(iVar10,0);
                        if (iVar8 == 1) {
                          ppuVar15 = &PTR_DAT_0127f10c;
                        }
                        else {
                          ppuVar15 = &PTR_DAT_0127f040;
                        }
                        piVar23 = (int *)UnityEngine.Application::LoadLevel
                                                   (0,*(undefined4 *)*ppuVar15,0);
                        return piVar23;
                      }
                    }
                  }
                }
                goto LAB_001eb084;
              }
              if (piVar23 == *(int **)(puVar25 + 0x38)) break;
              piVar14 = *(int **)(puVar25 + 0x4c);
              bVar29 = piVar23 == piVar14;
              if (!bVar29) {
                piVar14 = *(int **)(puVar25 + 0x50);
              }
              if (bVar29 || piVar23 == piVar14) {
                return piVar14;
              }
              piVar14 = *(int **)(puVar25 + 0x54);
              if (piVar23 == piVar14) {
                switch(extraout_r2_00) {
                case 0:
                  iVar24 = *(int *)(puVar25 + 8);
                  iVar10 = 0;
                  if (iVar24 != 0) {
                    iVar10 = *(int *)(iVar24 + 0x24);
                  }
                  piVar11 = extraout_r3;
                  if (iVar24 != 0 && iVar10 != 0) {
                    uVar7 = 0;
code_r0x001ea8d0:
                    UIManager::SetEnable(iVar10,uVar7,0);
                    switch(extraout_r2_00) {
                    case 2:
                      goto code_r0x001ea8e8;
                    case 3:
                      goto code_r0x001ea8fc;
                    case 4:
                      goto code_r0x001ea910;
                    case 5:
                      goto code_r0x001ea924;
                    default:
                      return (int *)(extraout_r2_00 + -2);
                    }
                  }
                  break;
                case 1:
                  iVar24 = *(int *)(puVar25 + 8);
                  iVar10 = 0;
                  if (iVar24 != 0) {
                    iVar10 = *(int *)(iVar24 + 0x24);
                  }
                  piVar11 = extraout_r3;
                  if (iVar24 != 0 && iVar10 != 0) {
                    uVar7 = 1;
                    goto code_r0x001ea8d0;
                  }
                  break;
                case 2:
code_r0x001ea8e8:
                  iVar10 = *(int *)(puVar25 + 8);
                  piVar11 = extraout_r3;
                  if (iVar10 != 0) {
LAB_001ea8f2:
                    *(undefined4 *)((int)ppiVar31 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar31 + -0x68) = 0;
                    uVar7 = 4;
LAB_001ea936:
                    piVar14 = (int *)UIStateManager::FrGoToPhase(iVar10,uVar7,0,0);
LAB_001ea468:
                    return piVar14;
                  }
                  break;
                case 3:
code_r0x001ea8fc:
                  iVar10 = *(int *)(puVar25 + 8);
                  piVar11 = extraout_r3;
                  if (iVar10 != 0) {
                    *(undefined4 *)((int)ppiVar31 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar31 + -0x68) = 0;
                    uVar7 = 3;
                    goto LAB_001ea936;
                  }
                  break;
                case 4:
code_r0x001ea910:
                  iVar10 = *(int *)(puVar25 + 8);
                  piVar11 = extraout_r3;
                  if (iVar10 != 0) {
                    *(undefined4 *)((int)ppiVar31 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar31 + -0x68) = 0;
                    uVar7 = 8;
                    goto LAB_001ea936;
                  }
                  break;
                case 5:
code_r0x001ea924:
                  iVar10 = *(int *)(puVar25 + 8);
                  piVar11 = extraout_r3;
                  if (iVar10 != 0) {
                    *(undefined4 *)((int)ppiVar31 + -0x6c) = 0;
                    *(undefined4 *)((int)ppiVar31 + -0x68) = 0;
                    uVar7 = 0xb;
                    goto LAB_001ea936;
                  }
                  break;
                default:
                  goto LAB_001ea468;
                }
LAB_001eb084:
                func_0x00e899f0();
LAB_001eb088:
                func_0x00e899f0();
LAB_001eb08c:
                func_0x00e899f0();
LAB_001eb090:
                uVar7 = 0x1eb095;
                puVar17 = (undefined *)func_0x00e899f0();
                puVar16 = puVar25;
                goto code_r0x001eb094;
              }
              piVar14 = *(int **)(puVar25 + 0x58);
              if (piVar23 != piVar14) {
                if (piVar23 == *(int **)(puVar25 + 0x5c)) {
                  if (extraout_r2_00 == 0) {
                    puVar25[0x68] = 0;
                    return (int *)0x0;
                  }
                  return *(int **)(puVar25 + 0x5c);
                }
                if (piVar23 == *(int **)(puVar25 + 0x60)) {
                  if (extraout_r2_00 != 0) {
                    return *(int **)(puVar25 + 0x60);
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  piVar9 = piVar23;
                  piVar11 = extraout_r3;
                  if (iVar10 == 0) {
LAB_001eb080:
                    func_0x00e899f0();
                    piVar23 = piVar9;
                    goto LAB_001eb084;
                  }
                  piVar23 = (int *)GameApp::GetUserState(iVar10,0);
                  puVar22 = PTR_DAT_0127ccd8;
                  iVar10 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar22;
                  }
                  piVar11 = *(int **)(*(int *)(iVar10 + 0x50) + 0x30);
                  if (piVar11 == (int *)0x0) goto LAB_001eb084;
                  uVar32 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
                  puVar22 = (undefined *)uVar32;
                  if ((undefined *)piVar11[3] <= puVar22) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (piVar23 == (int *)0x0) goto LAB_001eb084;
                  if (3.0 <= (float)extraout_r3) {
                    UserState::AddMithril(piVar23,piVar11[(int)(puVar22 + 4)],0);
                  }
                  else {
                    UserState::AddCash();
                  }
                  puVar16 = puVar22 + 1;
                  UserState::SetTimeSpan
                            (piVar23,(uint)(puVar16 +
                                           ((uint)((ulonglong)((longlong)(int)puVar16 * 0x66666667)
                                                  >> 0x21) - ((int)puVar16 >> 0x1f)) * -5) & 0xff,0)
                  ;
                  piVar9 = *(int **)(puVar25 + 8);
                  if (piVar9 == (int *)0x0) goto LAB_001eb084;
                  piVar11 = (int *)(uint)*(byte *)(*piVar9 + 0xa8);
                  piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  if (((piVar11 < piVar14) ||
                      (*(int *)(*(int *)(*piVar9 + 0x58) + (int)piVar14 * 4 + -4) !=
                       *(int *)PTR_DAT_0127eee4)) || (piVar9 == (int *)0x0)) goto LAB_001eb084;
                  StartMenuScript::UpLoadDataLogic(piVar9,0);
                  if (*(int *)(puVar25 + 0x60) != 0) goto LAB_001eab24;
                  goto LAB_001eb088;
                }
                if (piVar23 == *(int **)(puVar25 + 0x80)) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 != 0) {
                    piVar9 = (int *)GameApp::IsConnectedToInternet(iVar10,0);
                    puVar22 = PTR_DAT_0127ccd8;
                    if (piVar9 != (int *)0x1) {
                      return piVar9;
                    }
                    iVar10 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar22;
                    }
                    UnityEngine.Application::OpenURL
                              (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50),0);
                    if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0))
                    {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if ((iVar10 != 0) &&
                       (piVar23 = (int *)GameApp::GetUserState(iVar10,0), piVar23 != (int *)0x0)) {
                      piVar9 = (int *)UserState::GetFacebook(piVar23,0);
                      if (piVar9 != (int *)0x0) {
                        return piVar9;
                      }
                      UserState::AddMithril(piVar23,3,0);
                      UserState::SetFacebook(piVar23,1,0);
                      if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) &&
                         (*(int *)(*piVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if (iVar10 != 0) {
                        GameApp::Save(iVar10,0);
                        if (*(int *)(puVar25 + 0x80) != 0) {
                          UIControl::set_Visible(*(int *)(puVar25 + 0x80),0,0);
                          piVar9 = *(int **)(puVar25 + 0x80);
                          if (piVar9 != (int *)0x0) {
UIControl_set_Enable:
                            *(undefined1 *)((int)piVar9 + 0x21) = 0;
                            return piVar9;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (piVar23 != *(int **)(puVar25 + 0x7c)) {
                  if (piVar23 != *(int **)(puVar25 + 0x78)) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    *(undefined4 *)((int)ppiVar31 + -0x3c) = *(undefined4 *)((int)ppiVar31 + -0x3c);
                    *(undefined4 *)((int)ppiVar31 + -0x40) = *(undefined4 *)((int)ppiVar31 + -0x40);
                    *(undefined4 *)((int)ppiVar31 + -0x44) = *(undefined4 *)((int)ppiVar31 + -0x48);
                    *(undefined4 *)((int)ppiVar31 + -0x48) = *(undefined4 *)((int)ppiVar31 + -0x4c);
                    if (cRam0142467c == '\x01') {
                      iVar8 = *(int *)PTR_DAT_0127c758;
                    }
                    else {
                      iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
                      *(int *)PTR_DAT_0127c758 = iVar8;
                      cRam0142467c = '\x01';
                    }
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pcRam01424a14 == (code *)0x0) {
                      pcRam01424a14 =
                           (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)")
                      ;
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    piVar23 = (int *)(*pcRam01424a14)(0x1b);
                    return piVar23;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  piVar11 = extraout_r3;
                  if (iVar10 != 0) {
                    iVar10 = GameApp::IsConnectedToInternet(iVar10,0);
                    if (iVar10 == 1) {
                      piVar11 = *(int **)(puVar25 + 8);
                      piVar23 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
                      AdsUI::_ctor(piVar23,piVar11);
                      *(int **)(puVar25 + 0x90) = piVar23;
                      if (piVar23 != (int *)0x0) {
                        AdsUI::Create(piVar23);
                        iVar24 = *(int *)(puVar25 + 8);
                        iVar10 = extraout_r2_01;
                        if (iVar24 != 0) {
                          iVar10 = *(int *)(iVar24 + 0x28);
                        }
                        if (iVar24 != 0 && iVar10 != 0) {
                          uVar7 = *(undefined4 *)(puVar25 + 0x90);
                          func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),6);
                          (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                    (*(undefined4 *)((int)ppiVar31 + -100),uVar7);
                          if (*(int *)(puVar25 + 0x90) == 0) {
                            func_0x00e899f0();
                            goto LAB_001eaa40;
                          }
LAB_001eacf8:
                          uVar7 = 0xe;
                          goto LAB_001eacfc;
                        }
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = UIConstant::GetMessage(0,0x28,0);
                      if (iVar10 != 0) {
                        piVar23 = (int *)System.String::Replace
                                                   (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                                    *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar22 = PTR_DAT_0127e7f0;
                        piVar11 = *(int **)(puVar25 + 0x58);
                        iVar10 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar22;
                        }
                        if (piVar11 != (int *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (piVar11,piVar23,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c)
                                     ,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x18));
                          if (*(int *)(puVar25 + 0x58) == 0) {
                            func_0x00e899f0();
                            goto LAB_001eabfa;
                          }
                          goto LAB_001eacf8;
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) goto LAB_001eb084;
                piVar9 = (int *)GameApp::IsConnectedToInternet(iVar10,0);
                puVar22 = PTR_DAT_0127ccd8;
                if (piVar9 != (int *)0x1) {
                  return piVar9;
                }
                iVar10 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar22;
                }
                UnityEngine.Application::OpenURL
                          (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x54),0);
                if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if ((iVar10 == 0) ||
                   (piVar23 = (int *)GameApp::GetUserState(iVar10,0), piVar23 == (int *)0x0))
                goto LAB_001eb084;
                piVar9 = (int *)UserState::GetTwitter(piVar23,0);
                if (piVar9 != (int *)0x0) {
                  return piVar9;
                }
                UserState::AddMithril(piVar23,3,0);
                UserState::SetTwitter(piVar23,1,0);
                if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) goto LAB_001eb084;
                GameApp::Save(iVar10,0);
                if (*(int *)(puVar25 + 0x7c) == 0) goto LAB_001eb084;
                UIControl::set_Visible(*(int *)(puVar25 + 0x7c),0,0);
                piVar9 = *(int **)(puVar25 + 0x7c);
                if (piVar9 != (int *)0x0) goto UIControl_set_Enable;
                goto LAB_001eb090;
              }
              piVar11 = extraout_r3;
              if (piVar14 == (int *)0x0) goto LAB_001eb084;
              piVar11 = (int *)(uint)*(byte *)(piVar14 + 0x13);
              piVar14 = *(int **)PTR_DAT_0127e7f0;
              if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                func_0x00e97f1c();
                piVar14 = (int *)*piVar9;
              }
              iVar10 = piVar14[0x14];
              if (piVar11 != (int *)(uint)*(byte *)(iVar10 + 5)) {
                if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                  func_0x00e97f1c();
                  piVar14 = (int *)*piVar9;
                  iVar10 = piVar14[0x14];
                }
                if (piVar11 == (int *)(uint)*(byte *)(iVar10 + 0x11)) {
                  piVar9 = *(int **)(puVar25 + 8);
                  if (piVar9 == (int *)0x0) {
LAB_001eaa40:
                    piVar23 = (int *)0x0;
                  }
                  else {
                    piVar11 = (int *)(uint)*(byte *)(*piVar9 + 0xa8);
                    piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                    piVar23 = (int *)0x0;
                    if ((piVar14 <= piVar11) &&
                       (*(int *)(*(int *)(*piVar9 + 0x58) + (int)piVar14 * 4 + -4) ==
                        *(int *)PTR_DAT_0127eee4)) {
                      piVar23 = piVar9;
                    }
                  }
                  if (extraout_r2_00 == 10) {
                    if (piVar23 != (int *)0x0) {
                      iVar10 = StartMenuScript::GetUserData(piVar23,0);
                      if (iVar10 == 0) goto LAB_001eaa9a;
                      UserData::ResetUserData(iVar10,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if (iVar10 != 0) {
                        GameApp::Save(iVar10,0);
                        goto LAB_001eaa94;
                      }
                    }
                  }
                  else {
LAB_001eaa94:
                    if (piVar23 != (int *)0x0) {
LAB_001eaa9a:
                      StartMenuScript::ClearUserData(piVar23,0);
                      if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eac2a;
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                  func_0x00e97f1c();
                  piVar14 = (int *)*piVar9;
                  iVar10 = piVar14[0x14];
                }
                if (piVar11 != (int *)(uint)*(byte *)(iVar10 + 0x10)) {
                  if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar14 = (int *)*piVar9;
                    iVar10 = piVar14[0x14];
                  }
                  piVar23 = piVar9;
                  if (piVar11 == (int *)(uint)*(byte *)(iVar10 + 0x12)) {
                    if (extraout_r2_00 == 10) {
                      if (*(int *)(puVar25 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                  (*(undefined4 *)((int)ppiVar31 + -100));
                        iVar10 = UnityEngine.Application::get_platform(0,0);
                        if ((iVar10 != 8) ||
                           (iVar10 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0),
                           iVar10 == 1)) {
                          piVar23 = (int *)MainMenuUI::LoginAsUser(puVar25);
                          return piVar23;
                        }
                        puVar25[0x68] = 1;
                        iVar10 = *piVar9;
                        piVar11 = *(int **)(puVar25 + 0x5c);
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *piVar9;
                        }
                        if (piVar11 != (int *)0x0) {
                          NetLoadingUI::SetMessage
                                    (piVar11,0x12,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2e),
                                     *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x14));
                          if (*(int *)(puVar25 + 0x5c) != 0) {
                            piVar23 = (int *)NetLoadingUI::Show(*(int *)(puVar25 + 0x5c),6);
                            return piVar23;
                          }
                        }
                      }
                    }
                    else {
                      if (extraout_r2_00 != 9) {
                        return piVar14;
                      }
                      if (*(int *)(puVar25 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                  (*(undefined4 *)((int)ppiVar31 + -100));
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = UIConstant::GetMessage(0,0x1e,0);
                        if (iVar10 != 0) {
                          iVar8 = System.String::Replace
                                            (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                             *(undefined4 *)PTR_DAT_0127c910,0);
                          iVar10 = *piVar9;
                          piVar11 = *(int **)(puVar25 + 0x58);
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *piVar9;
                          }
                          if ((piVar11 != (int *)0x0) &&
                             (MessageBoxUI::CreateConfirm
                                        (piVar11,iVar8,
                                         *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                                         *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x13)),
                             *(int *)(puVar25 + 0x58) != 0)) goto LAB_001eacf8;
                        }
                      }
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar14 = (int *)*piVar9;
                    iVar10 = piVar14[0x14];
                  }
                  if (piVar11 == (int *)(uint)*(byte *)(iVar10 + 0xc)) {
                    if (extraout_r2_00 != 9) {
                      return piVar14;
                    }
                    if (*(int *)(puVar25 + 0x58) == 0) goto LAB_001eb084;
LAB_001eab24:
                    uVar7 = 0xd;
LAB_001eacfc:
                    func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),uVar7);
                    piVar23 = (int *)(*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                               (*(undefined4 *)((int)ppiVar31 + -100));
                    return piVar23;
                  }
                  if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                    func_0x00e97f1c();
                    piVar14 = (int *)*piVar9;
                    iVar10 = piVar14[0x14];
                  }
                  uVar32 = CONCAT44(iVar10,piVar14);
                  if (piVar11 == (int *)(uint)*(byte *)(iVar10 + 0xd)) {
                    if (extraout_r2_00 != 9) {
                      return piVar14;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  piVar14 = (int *)uVar32;
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0xe)) {
                    if (extraout_r2_00 != 9) {
                      return piVar14;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                      (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                (*(undefined4 *)((int)ppiVar31 + -100));
                      puVar22 = PTR_DAT_0127ccd8;
                      iVar8 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar8 = *(int *)puVar22;
                      }
                      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
                      goto LAB_001eada2;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  piVar14 = (int *)uVar32;
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x13)) {
                    if (extraout_r2_00 != 9) {
                      return piVar14;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                      (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                (*(undefined4 *)((int)ppiVar31 + -100));
                      piVar23 = (int *)MainMenuUI::LoginAsGuest(puVar25);
                      return piVar23;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x18)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar32;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x1b)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar32;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x1c)) {
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar32;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                  }
                  if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x1e)) {
                    if (extraout_r2_00 == 10) {
                      MainMenuUI::ShowMovie(puVar25);
                      piVar11 = *(int **)(puVar25 + 0x58);
                      iVar8 = *(int *)PTR_DAT_0127f0dc;
                      if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0))
                      {
                        func_0x00e97f1c();
                      }
                      if (piVar11 == (int *)0x0) goto LAB_001eb084;
                      MessageBoxUI::CreateConfirmMovie
                                (piVar11,iVar8,0,*(undefined1 *)(*(int *)(*piVar9 + 0x50) + 0x1f));
                      if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eacf8;
                      uVar32 = func_0x00e899f0();
                      goto LAB_001eaf4c;
                    }
                    if (extraout_r2_00 != 9) {
                      return (int *)uVar32;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
LAB_001eafc6:
                    if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar32 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                    }
                    if (piVar11 == (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0xb)) {
                      if (iVar8 != 9) {
                        return (int *)uVar32;
                      }
                      if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                      piVar14 = (int *)func_0x00e899f0();
                      iVar8 = 9;
                      goto LAB_001eaff8;
                    }
                  }
                  else {
LAB_001eaf4c:
                    if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar32 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar32 = CONCAT44(*(undefined4 *)(*piVar9 + 0x50),*piVar9);
                    }
                    piVar14 = (int *)uVar32;
                    if (piVar11 != (int *)(uint)*(byte *)((int)((ulonglong)uVar32 >> 0x20) + 0x1f))
                    goto LAB_001eafc6;
                    if (iVar8 == 10) {
                      iVar8 = 10;
                      if (*(int *)(puVar25 + 0x58) != 0) {
                        func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                        (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                                  (*(undefined4 *)((int)ppiVar31 + -100));
                        puVar22 = PTR_DAT_0127ccd8;
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar22;
                        }
                        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
                        piVar23 = (int *)UnityEngine.Application::OpenURL(0,uVar7,0);
                        return piVar23;
                      }
                      goto LAB_001eb084;
                    }
LAB_001eaff8:
                    if (iVar8 != 9) {
                      return piVar14;
                    }
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    uVar32 = func_0x00e899f0();
                    iVar8 = 9;
                  }
                  iVar10 = (int)((ulonglong)uVar32 >> 0x20);
                  if (((*(byte *)((int)uVar32 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)(*piVar9 + 0x50);
                  }
                  piVar14 = (int *)(uint)*(byte *)(iVar10 + 0x20);
                  if (piVar11 != piVar14) {
                    return piVar14;
                  }
                  if (iVar8 == 9) {
                    if (*(int *)(puVar25 + 0x58) != 0) goto LAB_001eab24;
                    piVar14 = (int *)func_0x00e899f0();
                  }
                  if (iVar8 != 10) {
                    return piVar14;
                  }
                  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
                  iVar8 = 10;
                  if (*(int *)(puVar25 + 0x58) == 0) goto LAB_001eb084;
                  func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                  (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                            (*(undefined4 *)((int)ppiVar31 + -100));
                  iVar10 = *(int *)(puVar25 + 8);
                  if (iVar10 == 0) goto LAB_001eb080;
                  goto LAB_001ea8f2;
                }
                piVar9 = *(int **)(puVar25 + 8);
                if (piVar9 == (int *)0x0) {
LAB_001eabfa:
                  piVar23 = (int *)0x0;
                }
                else {
                  piVar11 = (int *)(uint)*(byte *)(*piVar9 + 0xa8);
                  piVar14 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  piVar23 = (int *)0x0;
                  if ((piVar14 <= piVar11) &&
                     (*(int *)(*(int *)(*piVar9 + 0x58) + (int)piVar14 * 4 + -4) ==
                      *(int *)PTR_DAT_0127eee4)) {
                    piVar23 = piVar9;
                  }
                }
                if (extraout_r2_00 != 10) {
                  if (piVar23 != (int *)0x0) goto LAB_001eac18;
                  goto LAB_001eb084;
                }
                if (piVar23 == (int *)0x0) goto LAB_001eb084;
                StartMenuScript::UpLoadData(piVar23,0);
LAB_001eac18:
                StartMenuScript::ClearUserData(piVar23,0);
                if (*(int *)(puVar25 + 0x58) != 0) {
LAB_001eac2a:
                  func_0x00e97d5c((undefined1 *)((int)ppiVar31 + -100),0xd);
                  (*(code *)**(undefined4 **)((int)ppiVar31 + -0x60))
                            (*(undefined4 *)((int)ppiVar31 + -100));
                  piVar23 = (int *)StartMenuScript::GotoMultiMenu(piVar23,0);
                  return piVar23;
                }
                goto LAB_001eb08c;
              }
              if (extraout_r2_00 == 9) {
                if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)(*piVar9 + 0x50);
                }
                bVar2 = *(byte *)(iVar10 + 0x11);
                uVar7 = 0x1b;
              }
              else {
                if (extraout_r2_00 != 10) {
                  return piVar14;
                }
                if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)(*piVar9 + 0x50);
                }
                bVar2 = *(byte *)(iVar10 + 0x10);
                uVar7 = 0x1a;
              }
              uVar32 = CONCAT44(uVar7,puVar25);
              uVar20 = (uint)bVar2;
              unaff_d8 = *(undefined8 *)((int)ppiVar31 + -0x5c);
              uVar19 = *(uint *)((int)ppiVar31 + -0x54);
              iVar8 = *(int *)((int)ppiVar31 + -0x50);
              unaff_r4 = *(undefined **)((int)ppiVar31 + -0x4c);
              iVar24 = *(int *)((int)ppiVar31 + -0x48);
              uVar7 = *(undefined4 *)((int)ppiVar31 + -0x44);
              iVar10 = *(int *)((int)ppiVar31 + -0x40);
              uVar21 = *(undefined4 *)((int)ppiVar31 + -0x3c);
              ppiVar31 = (int **)((int)ppiVar31 + -0x38);
            }
            iVar10 = AudioManager::GetInstance(0,0);
            puVar22 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            piVar23 = (int *)0x0;
            piVar11 = extraout_r3;
            if (iVar10 == 0) goto LAB_001eb084;
            AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)puVar22 + 0x50),0);
            iVar8 = *(int *)((int)ppiVar31 + -0x54);
            puVar16 = *(undefined **)((int)ppiVar31 + -0x50);
            puVar22 = *(undefined **)((int)ppiVar31 + -0x4c);
            piVar23 = *(int **)((int)ppiVar31 + -0x48);
            piVar11 = *(int **)((int)ppiVar31 + -0x44);
            puVar26 = *(undefined1 **)((int)ppiVar31 + -0x40);
            uVar7 = *(undefined4 *)((int)ppiVar31 + -0x3c);
            puVar30 = (undefined1 *)((int)ppiVar31 + -0x38);
            puVar17 = puVar25;
code_r0x001eb094:
            *(undefined4 *)(puVar30 + -4) = uVar7;
            *(undefined1 **)(puVar30 + -8) = puVar26;
            *(int **)(puVar30 + -0xc) = piVar11;
            *(int **)(puVar30 + -0x10) = piVar23;
            *(undefined **)(puVar30 + -0x14) = puVar22;
            *(int *)(puVar30 + -0x18) = iVar8;
            puVar22 = (undefined *)0x141e3e8;
            if (cRam0141e3e8 == '\0') {
              uVar7 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar7;
              cRam0141e3e8 = '\x01';
            }
            iVar10 = UnityEngine.Application::get_platform(0,0);
            if (iVar10 != 0xb) {
              iVar10 = UnityEngine.Application::get_platform(0,0);
              if (iVar10 != 8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = UIConstant::GetMessage(0,0x1d,0);
                if (iVar10 != 0) {
                  iVar8 = System.String::Replace
                                    (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                     *(undefined4 *)PTR_DAT_0127c910,0);
                  puVar22 = PTR_DAT_0127e7f0;
                  piVar11 = *(int **)(puVar17 + 0x58);
                  iVar10 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar22;
                  }
                  if ((piVar11 != (int *)0x0) &&
                     (MessageBoxUI::CreateQueryGuest
                                (piVar11,iVar8,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                                 *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x12)),
                     *(int *)(puVar17 + 0x58) != 0)) {
LAB_001eb26c:
                    func_0x00e97d5c(puVar30 + -0x20,0xe);
                    piVar23 = (int *)(*(code *)**(undefined4 **)(puVar30 + -0x1c))
                                               (*(undefined4 *)(puVar30 + -0x20));
                    return piVar23;
                  }
                }
                goto LAB_001eb284;
              }
              iVar10 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0);
              if (iVar10 == 1) goto code_r0x001e8d54;
              Prime31.GameCenterBinding::authenticateLocalPlayer(0,1,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = UIConstant::GetMessage(0,0x1d,0);
              if (iVar10 == 0) {
LAB_001eb284:
                func_0x00e899f0();
              }
              else {
                iVar8 = System.String::Replace
                                  (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                puVar22 = PTR_DAT_0127e7f0;
                piVar11 = *(int **)(puVar17 + 0x58);
                iVar10 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar22;
                }
                if (piVar11 == (int *)0x0) goto LAB_001eb284;
                MessageBoxUI::CreateQueryGuest
                          (piVar11,iVar8,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                           *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x12));
                if (*(int *)(puVar17 + 0x58) != 0) goto LAB_001eb26c;
              }
              iVar10 = func_0x00e899f0();
              *(undefined4 *)(puVar30 + -0x28) = 0x1eb28d;
              *(undefined1 **)(puVar30 + -0x2c) = puVar30 + -8;
              *(int **)(puVar30 + -0x30) = piVar11;
              *(undefined **)(puVar30 + -0x34) = puVar22;
              *(undefined **)(puVar30 + -0x38) = puVar17;
              *(undefined4 *)(puVar30 + -0x3c) = unaff_r11;
              *(undefined **)(puVar30 + -0x40) = puVar16;
              *(int *)(puVar30 + -0x44) = iVar8;
              uVar19 = (uint)bRam0141e3f0;
              if (uVar19 == 0) {
                piVar11 = (int *)0x1;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uVar7 = func_0x00e8e7f8(0xdc);
                *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x2f9);
                *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4d1);
                *(undefined4 *)PTR_DAT_0127f120 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4d2);
                *(undefined4 *)PTR_DAT_0127f124 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4cf);
                *(undefined4 *)PTR_DAT_0127f118 = uVar7;
                uVar19 = func_0x00e8f1d0(0x4d3);
                bRam0141e3f0 = 1;
                *(uint *)PTR_DAT_0127f128 = uVar19;
              }
              puVar22 = (undefined *)MainMenuUI::GetRandomString(uVar19,4);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f120,puVar22,0);
              puVar25 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar24 = Lobby::GetInstance(0,0);
              if (iVar24 != 0) {
                Lobby::SetUserName(iVar24,iVar8,0);
                if (*(int *)(iVar10 + 0x5c) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar10 + 0x5c),0x1e);
                  puVar22 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar24 = GameApp::GetInstance(0,0);
                  if ((iVar24 != 0) && (iVar24 = GameApp::GetUserState(iVar24,0), iVar24 != 0)) {
                    iVar24 = UserState::GetMithril(iVar24,0);
                    puVar17 = PTR_DAT_0127e7f0;
                    piVar11 = *(int **)(iVar10 + 0x5c);
                    iVar13 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar24 < 20000) {
                      if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar17;
                      }
                      if (piVar11 == (int *)0x0) goto LAB_001eb5d6;
                      uVar7 = 2;
                      uVar1 = *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0xb);
                      uVar3 = *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x2e);
                    }
                    else {
                      if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar17;
                      }
                      if (piVar11 == (int *)0x0) goto LAB_001eb5d6;
                      uVar7 = 0x17;
                      uVar1 = *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0xb);
                      uVar3 = *(undefined1 *)(*(int *)(iVar13 + 0x50) + 0x2e);
                    }
                    NetLoadingUI::SetMessage(piVar11,uVar7,uVar3,uVar1);
                    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar24 = GameApp::GetInstance(0,0);
                    if (iVar24 != 0) {
                      uVar7 = GameApp::CreateNetwork(iVar24,0);
                      *(undefined4 *)(iVar10 + 0xc) = uVar7;
                      piVar11 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                      PlayerLoginRequest::_ctor(piVar11,0);
                      if (piVar11 != (int *)0x0) {
                        piVar11[2] = iVar8;
                        piVar11[3] = *(int *)PTR_DAT_0127f124;
                        if (*(int *)(iVar10 + 0x10) != 0) {
                          piVar11[4] = *(int *)(*(int *)(iVar10 + 0x10) + 0xc);
                          iVar24 = GameApp::GetInstance(0,0);
                          if (iVar24 != 0) {
                            iVar24 = GameApp::get_UUID(iVar24,0);
                            piVar11[5] = iVar24;
                            iVar24 = GameApp::GetInstance(0,0);
                            if ((iVar24 != 0) &&
                               (iVar24 = GameApp::GetUserState(iVar24,0), iVar24 != 0)) {
                              iVar24 = UserState::GetMithril(iVar24,0);
                              piVar11[6] = iVar24;
                              piVar11[7] = *(int *)PTR_DAT_0127f118;
                              if (*(int *)(iVar10 + 0xc) != 0) {
                                NetworkManager::SendRequest(*(int *)(iVar10 + 0xc),piVar11,0);
                                puVar17 = (undefined *)TimeManager::GetInstance(0,0);
                                uVar7 = UnityEngine.Time::get_time(0,0);
                                if (puVar17 != (undefined *)0x0) {
                                  *(undefined4 *)(puVar17 + 0x6c) = uVar7;
                                  if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                                    uVar7 = func_0x00e97f1c();
                                  }
                                  iVar24 = Lobby::GetInstance(uVar7,0,0);
                                  if (iVar24 != 0) {
                                    Lobby::set_IsGuest(iVar24,1,0);
                                    iVar8 = *(int *)PTR_DAT_0127f128;
                                    *(undefined4 *)(puVar30 + -0x28) =
                                         *(undefined4 *)(puVar30 + -0x28);
                                    *(undefined4 *)(puVar30 + -0x2c) =
                                         *(undefined4 *)(puVar30 + -0x2c);
                                    *(undefined4 *)(puVar30 + -0x30) =
                                         *(undefined4 *)(puVar30 + -0x34);
                                    *(undefined4 *)(puVar30 + -0x34) =
                                         *(undefined4 *)(puVar30 + -0x38);
                                    if (cRam01424638 == '\0') {
                                      uVar7 = func_0x00e8f1d0(0x7c5,iVar8,0);
                                      *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                                      cRam01424638 = '\x01';
                                    }
                                    if (iVar8 == 0) {
                                      uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                                    }
                                    else {
                                      func_0x00e97d5c(puVar30 + -0x3c,3,iVar8);
                                      uVar7 = (*(code *)**(undefined4 **)(puVar30 + -0x38))
                                                        (*(undefined4 *)(puVar30 + -0x3c));
                                    }
                                    if (pcRam014249d8 == (code *)0x0) {
                                      pcRam014249d8 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                                    }
                                    piVar23 = (int *)(*pcRam014249d8)(0,uVar7,0);
                                    return piVar23;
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
LAB_001eb5d6:
              iVar24 = func_0x00e899f0();
              *(undefined4 *)(puVar30 + -0x4c) = 0x1eb5db;
              *(undefined1 **)(puVar30 + -0x50) = puVar30 + -0x2c;
              *(undefined **)(puVar30 + -0x54) = puVar22;
              *(undefined **)(puVar30 + -0x58) = puVar17;
              if (cRam0141e3f8 == '\0') {
                uVar7 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
                uVar7 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
                uVar7 = func_0x00e8f1d0(0x4af);
                *(undefined4 *)PTR_DAT_0127f098 = uVar7;
                uVar7 = func_0x00e8f1d0(0x494);
                *(undefined4 *)PTR_DAT_0127f038 = uVar7;
                cRam0141e3f8 = '\x01';
              }
              *(undefined4 *)(puVar30 + -0x60) = 0;
              *(undefined4 *)(puVar30 + -100) = 0;
              *(undefined4 *)(puVar30 + -0x5c) = 0;
              UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
              iVar13 = *(int *)(iVar24 + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now(puVar30 + -0x70,0,0);
              *(undefined4 *)(puVar30 + -0x5c) = *(undefined4 *)(puVar30 + -0x68);
              *(undefined8 *)(puVar30 + -100) = *(undefined8 *)(puVar30 + -0x70);
              uVar7 = System.DateTime::ToString(puVar30 + -100,*(undefined4 *)PTR_DAT_0127f038,0);
              if (iVar13 != 0) {
                UserState::SetShowMovieDate(iVar13,uVar7,0);
                if (*(int *)(iVar24 + 0x10) != 0) {
                  UserState::AddShowMovieTime(*(int *)(iVar24 + 0x10),0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar18 = GameApp::GetInstance(0,0);
                  if (iVar18 != 0) {
                    piVar23 = (int *)GameApp::Save(iVar18,0);
                    return piVar23;
                  }
                }
              }
              uVar32 = func_0x00e899f0();
              piVar23 = (int *)((ulonglong)uVar32 >> 0x20);
              iVar18 = (int)uVar32;
              *(undefined4 *)(puVar30 + -0x74) = 0x1eb709;
              *(undefined1 **)(puVar30 + -0x78) = puVar30 + -0x50;
              *(int **)(puVar30 + -0x7c) = piVar11;
              *(int *)(puVar30 + -0x80) = iVar13;
              *(int *)(puVar30 + -0x84) = iVar24;
              *(int *)(puVar30 + -0x88) = iVar10;
              *(int *)(puVar30 + -0x8c) = iVar8;
              *(undefined **)(puVar30 + -0x90) = puVar25;
              puVar22 = (undefined *)0x141e430;
              if (cRam0141e430 == '\0') {
                uVar7 = func_0x00e8e7f8(0x391);
                *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
                uVar7 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
                uVar7 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
                uVar7 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
                uVar7 = func_0x00e8f1d0(0x49d);
                *(undefined4 *)PTR_DAT_0127d408 = uVar7;
                cRam0141e430 = '\x01';
              }
              *(undefined4 *)(puVar30 + -0xa8) = 0;
              *(undefined4 *)(puVar30 + -0xa4) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(puVar30 + -0xa0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(puVar30 + -0x9c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              if (*(int *)(iVar18 + 0x48) != 0) {
                puVar22 = (undefined *)0x0;
                UIPanelX::Clear(*(int *)(iVar18 + 0x48),0);
                *(undefined4 *)(iVar18 + 0x48) = 0;
              }
              iVar8 = Res2DManager::GetInstance(0,0);
              if (iVar8 != 0) {
                puVar22 = *(undefined **)(iVar8 + 0x1c);
              }
              iVar10 = extraout_r3_00;
              puVar12 = extraout_r2_02;
              if (iVar8 != 0 && puVar22 != (undefined *)0x0) {
                uVar19 = *(uint *)(puVar22 + 0xc);
                *(int **)(puVar30 + -0xf0) = piVar23;
                if (uVar19 < 0x18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar25 = *(undefined **)(puVar22 + 0x6c);
                piVar23 = *(int **)(iVar18 + 0x3c);
                puVar22 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIDialog::_ctor(puVar22,piVar23,2,0);
                *(undefined **)(iVar18 + 0x48) = puVar22;
                if (puVar22 != (undefined *)0x0) {
                  UIDialog::Create(puVar22,0);
                  *(char *)(iVar18 + 0x4c) = (char)extraout_r3_00;
                  if (*(int *)(iVar18 + 0x48) != 0) {
                    func_0x00e97d5c(puVar30 + -0x98,0xe);
                    (*(code *)**(undefined4 **)(puVar30 + -0x94))(*(undefined4 *)(puVar30 + -0x98));
                    puVar22 = PTR_DAT_0127e7f0;
                    piVar23 = *(int **)(iVar18 + 0x48);
                    iVar8 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar22;
                    }
                    if (piVar23 != (int *)0x0) {
                      puVar22 = (undefined *)0x0;
                      uVar1 = *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2a);
                      *(uint *)(puVar30 + -0x104) = (uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
                      *(undefined4 *)(puVar30 + -0x100) = 0;
                      UIDialog::AddBGFrame(piVar23,puVar25,0,uVar1);
                      if (puVar25 != (undefined *)0x0) {
                        piVar23 = *(int **)(iVar18 + 0x48);
                        *(undefined4 *)(puVar30 + -0x104) = 3;
                        *(undefined4 *)(puVar30 + -0x100) = 0;
                        UnitUI::GetModulePositionRect(puVar30 + -0xb8,puVar25,0,0);
                        if (piVar23 != (int *)0x0) {
                          *(undefined4 *)(puVar30 + -0x104) = *(undefined4 *)(puVar30 + -0xac);
                          *(undefined **)(puVar30 + -0x100) = puVar25;
                          *(undefined4 *)(puVar30 + -0xfc) = 1;
                          *(undefined4 **)(puVar30 + -0xf8) = extraout_r2_02;
                          *(undefined4 *)(puVar30 + -0xf4) = 0;
                          UIDialog::AddBGImage
                                    (piVar23,*(undefined4 *)(puVar30 + -0xb8),
                                     *(undefined4 *)(puVar30 + -0xb4),
                                     *(undefined4 *)(puVar30 + -0xb0));
                          puVar12 = (undefined4 *)PTR_DAT_0127ca38;
                          puVar22 = *(undefined **)PTR_DAT_0127ca38;
                          func_0x00e87108(puVar22);
                          iVar10 = func_0x00e860a0(puVar22,2);
                          if (iVar10 != 0) {
                            uVar19 = *(uint *)(iVar10 + 0xc);
                            if (uVar19 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar19 = *(uint *)(iVar10 + 0xc);
                            }
                            *(undefined1 *)(iVar10 + 0x10) = 1;
                            if (uVar19 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar10 + 0x11) = 5;
                            puVar22 = (undefined *)*puVar12;
                            func_0x00e87108(puVar22);
                            piVar23 = (int *)func_0x00e860a0(puVar22,2);
                            if (piVar23 != (int *)0x0) {
                              uVar19 = piVar23[3];
                              if (uVar19 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar19 = piVar23[3];
                              }
                              *(undefined1 *)(piVar23 + 4) = 2;
                              if (uVar19 < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 **)(puVar30 + -0xec) = puVar12;
                              *(undefined1 *)((int)piVar23 + 0x11) = 6;
                              iVar8 = *(int *)(iVar18 + 0x48);
                              if (iVar8 != 0) {
                                puVar12 = (undefined4 *)0x0;
                                puVar22 = (undefined *)0x4;
                                *(undefined4 *)(puVar30 + -0x104) = 4;
                                *(int *)(puVar30 + -0x100) = iVar10;
                                *(undefined4 *)(puVar30 + -0xfc) = 0;
                                UIDialog::AddButton(iVar8,0,0,puVar25);
                                iVar8 = *(int *)(iVar18 + 0x48);
                                if (iVar8 != 0) {
                                  *(undefined4 *)(puVar30 + -0x104) = 4;
                                  *(int **)(puVar30 + -0x100) = piVar23;
                                  *(undefined4 *)(puVar30 + -0xfc) = 0;
                                  UIDialog::AddButton(iVar8,0,1,puVar25);
                                  iVar8 = *(int *)(iVar18 + 0x48);
                                  *(undefined4 *)(puVar30 + -0x104) = 5;
                                  *(undefined4 *)(puVar30 + -0x100) = 0;
                                  UnitUI::GetModulePositionRect(puVar30 + -200,puVar25,0,0);
                                  puVar22 = (undefined *)0x0;
                                  if (iVar8 != 0) {
                                    *(undefined4 *)(puVar30 + -0x104) =
                                         *(undefined4 *)(puVar30 + -0xc0);
                                    *(undefined4 *)(puVar30 + -0x100) =
                                         *(undefined4 *)(puVar30 + -0xbc);
                                    *(undefined4 *)(puVar30 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (iVar8,0,*(undefined4 *)(puVar30 + -200),
                                               *(undefined4 *)(puVar30 + -0xc4));
                                    piVar23 = *(int **)(puVar30 + -0xec);
                                    puVar22 = (undefined *)*piVar23;
                                    func_0x00e87108(puVar22);
                                    iVar10 = func_0x00e860a0(puVar22,2);
                                    if (iVar10 != 0) {
                                      if (*(uint *)(iVar10 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined1 *)(iVar10 + 0x11) = 3;
                                      puVar22 = (undefined *)*piVar23;
                                      func_0x00e87108(puVar22);
                                      piVar23 = (int *)func_0x00e860a0(puVar22,2);
                                      if (piVar23 != (int *)0x0) {
                                        uVar19 = piVar23[3];
                                        if (uVar19 == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar19 = piVar23[3];
                                        }
                                        *(undefined1 *)(piVar23 + 4) = 2;
                                        if (uVar19 < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined1 *)((int)piVar23 + 0x11) = 4;
                                        iVar8 = *(int *)(iVar18 + 0x48);
                                        if (iVar8 != 0) {
                                          puVar12 = (undefined4 *)0x0;
                                          *(undefined4 *)(puVar30 + -0x104) = 4;
                                          *(int *)(puVar30 + -0x100) = iVar10;
                                          *(undefined4 *)(puVar30 + -0xfc) = 0;
                                          UIDialog::AddButton(iVar8,1,0,puVar25);
                                          iVar8 = *(int *)(iVar18 + 0x48);
                                          if (iVar8 != 0) {
                                            iVar10 = 4;
                                            *(undefined4 *)(puVar30 + -0x104) = 4;
                                            *(int **)(puVar30 + -0x100) = piVar23;
                                            *(undefined4 *)(puVar30 + -0xfc) = 0;
                                            UIDialog::AddButton(iVar8,1,1,puVar25);
                                            iVar8 = *(int *)(iVar18 + 0x48);
                                            *(undefined4 *)(puVar30 + -0x104) = 6;
                                            *(undefined4 *)(puVar30 + -0x100) = 0;
                                            UnitUI::GetModulePositionRect
                                                      (puVar30 + -0xd8,puVar25,0,0);
                                            puVar22 = (undefined *)0x0;
                                            if (iVar8 != 0) {
                                              *(undefined4 *)(puVar30 + -0x104) =
                                                   *(undefined4 *)(puVar30 + -0xd0);
                                              *(undefined4 *)(puVar30 + -0x100) =
                                                   *(undefined4 *)(puVar30 + -0xcc);
                                              *(undefined4 *)(puVar30 + -0xfc) = 0;
                                              UIDialog::SetButtonPosition
                                                        (iVar8,1,*(undefined4 *)(puVar30 + -0xd8),
                                                         *(undefined4 *)(puVar30 + -0xd4));
                                              *(undefined4 *)(puVar30 + -0x104) = 4;
                                              *(undefined4 *)(puVar30 + -0x100) = 0;
                                              UnitUI::GetModulePositionRect
                                                        (puVar30 + -0xe8,puVar25,0,0);
                                              puVar12 = (undefined4 *)(puVar30 + -0xa8);
                                              *puVar12 = *(undefined4 *)(puVar30 + -0xe8);
                                              *(undefined4 *)(puVar30 + -0xa4) =
                                                   *(undefined4 *)(puVar30 + -0xe4);
                                              *(undefined4 *)(puVar30 + -0xa0) =
                                                   *(undefined4 *)(puVar30 + -0xe0);
                                              *(undefined4 *)(puVar30 + -0x9c) =
                                                   *(undefined4 *)(puVar30 + -0xdc);
                                              iVar8 = *(int *)(iVar18 + 0x48);
                                              puVar25 = (undefined *)
                                                        UnityEngine.Rect::get_x(puVar12,0);
                                              puVar22 = (undefined *)
                                                        UnityEngine.Rect::get_y(puVar12,0);
                                              iVar10 = UnityEngine.Rect::get_width(puVar12,0);
                                              uVar7 = UnityEngine.Rect::get_height(puVar12,0);
                                              piVar23 = (int *)0x0;
                                              if (iVar8 != 0) {
                                                *(undefined4 *)(puVar30 + -0x100) = 0;
                                                *(undefined4 *)(puVar30 + -0x104) = uVar7;
                                                UIDialog::SetTextShowRect
                                                          (uVar7,iVar8,puVar25,puVar22,iVar10);
                                                puVar22 = PTR_DAT_0127ccd8;
                                                piVar23 = *(int **)(iVar18 + 0x48);
                                                iVar8 = *(int *)PTR_DAT_0127ccd8;
                                                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar8 = *(int *)puVar22;
                                                }
                                                if (piVar23 != (int *)0x0) {
                                                  iVar8 = *(int *)(iVar8 + 0x50);
                                                  puVar22 = (undefined *)0x0;
                                                  uVar6 = *(undefined4 *)(iVar8 + 0x154);
                                                  iVar10 = *(int *)(iVar8 + 0x15c);
                                                  uVar7 = *(undefined4 *)(iVar8 + 0x160);
                                                  uVar21 = *(undefined4 *)PTR_DAT_0127d408;
                                                  *(undefined4 *)(puVar30 + -0x104) =
                                                       *(undefined4 *)(iVar8 + 0x158);
                                                  *(int *)(puVar30 + -0x100) = iVar10;
                                                  *(undefined4 *)(puVar30 + -0xfc) = uVar7;
                                                  *(undefined4 *)(puVar30 + -0xf8) = 0;
                                                  *(undefined4 *)(puVar30 + -0xf4) = 0;
                                                  UIDialog::SetText(piVar23,uVar21,
                                                                    *(undefined4 *)(puVar30 + -0xf0)
                                                                    ,uVar6);
                                                  if (*(int *)(iVar18 + 0x48) != 0) {
                                                    UIDialog::SetBlock(*(int *)(iVar18 + 0x48),0,0);
                                                    uVar7 = *(undefined4 *)(iVar18 + 0x48);
                                                    func_0x00e97d5c(puVar30 + -0x98,0xf,iVar18);
                                                    piVar23 = (int *)(*(code *)**(undefined4 **)
                                                                                 (puVar30 + -0x94))
                                                                               (*(undefined4 *)
                                                                                 (puVar30 + -0x98),
                                                                                uVar7);
                                                    return piVar23;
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
              func_0x00e899f0();
              *(undefined4 *)(puVar30 + -0x108) = 0x1ebb71;
              *(undefined1 **)(puVar30 + -0x10c) = puVar30 + -0x78;
              *(int *)(puVar30 + -0x110) = iVar10;
              *(int **)(puVar30 + -0x114) = piVar23;
              *(undefined **)(puVar30 + -0x118) = puVar22;
              *(undefined4 **)(puVar30 + -0x11c) = puVar12;
              *(int *)(puVar30 + -0x120) = iVar18;
              *(undefined **)(puVar30 + -0x124) = puVar25;
              if (cRam0141e3ec == '\0') {
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uVar7 = func_0x00e8e7f8(0x6e);
                cRam0141e3ec = '\x01';
                *(undefined4 *)PTR_DAT_0127c640 = uVar7;
              }
              puVar22 = PTR_DAT_0127c380;
              iVar8 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar22;
              }
              uVar21 = **(undefined4 **)(iVar8 + 0x50);
              uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
              puVar25 = PTR_DAT_0127c640;
              *(undefined2 *)(puVar30 + -0x128) = uVar5;
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar30 + -0x128);
              piVar23 = (int *)System.String::Concat(0,uVar21,uVar7,0);
              iVar8 = extraout_r1;
              if (0 < extraout_r1) {
                do {
                  uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
                  *(undefined2 *)(puVar30 + -300) = uVar5;
                  uVar7 = func_0x00e91990(*(undefined4 *)puVar25,puVar30 + -300);
                  iVar10 = *(int *)puVar22;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  piVar23 = (int *)System.String::Concat(0,piVar23,uVar7,0);
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
              return piVar23;
            }
code_r0x001e8d54:
            uVar7 = *(undefined4 *)(puVar30 + -0x18);
            puVar22 = *(undefined **)(puVar30 + -0x14);
            puVar25 = *(undefined **)(puVar30 + -0xc);
            *(undefined4 *)(puVar30 + -4) = *(undefined4 *)(puVar30 + -4);
            *(undefined4 *)(puVar30 + -8) = *(undefined4 *)(puVar30 + -8);
            *(undefined **)(puVar30 + -0xc) = puVar25;
            *(undefined4 *)(puVar30 + -0x10) = *(undefined4 *)(puVar30 + -0x10);
            *(undefined **)(puVar30 + -0x14) = puVar22;
            *(undefined4 *)(puVar30 + -0x18) = unaff_r11;
            *(undefined **)(puVar30 + -0x1c) = puVar16;
            *(undefined4 *)(puVar30 + -0x20) = uVar7;
            if (cRam0141e3e4 == '\0') {
              uVar7 = func_0x00e8e7f8(0xdc);
              puVar25 = (undefined *)0x1;
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8e7f8(0x2f9);
              *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4cd);
              *(undefined4 *)PTR_DAT_0127f110 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4ce);
              *(undefined4 *)PTR_DAT_0127f114 = uVar7;
              uVar7 = func_0x00e8f1d0(900);
              *(undefined4 *)PTR_DAT_0127e61c = uVar7;
              uVar7 = func_0x00e8f1d0(0x4cf);
              *(undefined4 *)PTR_DAT_0127f118 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4d0);
              cRam0141e3e4 = '\x01';
              *(undefined4 *)PTR_DAT_0127f11c = uVar7;
            }
            iVar8 = UnityEngine.Application::get_platform(0,0);
            if (iVar8 == 0xb) {
              return (int *)0xb;
            }
            iVar8 = UnityEngine.Application::get_platform(0,0);
            if (iVar8 == 8) {
              iVar8 = Prime31.GameCenterBinding::playerAlias(0,0);
              puVar28 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = Lobby::GetInstance(0,0);
              if (iVar10 != 0) {
                Lobby::SetUserName(iVar10,iVar8,0);
                puVar16 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f110,iVar8,0);
                UnityEngine.Debug::Log(0,uVar7,0);
                if (*(int *)(puVar17 + 0x5c) != 0) {
                  NetLoadingUI::Show(*(int *)(puVar17 + 0x5c),0x1e);
                  puVar25 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                    iVar10 = UserState::GetMithril(iVar10,0);
                    puVar22 = PTR_DAT_0127e7f0;
                    iVar8 = *(int *)(puVar17 + 0x5c);
                    iVar24 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar10 < 20000) {
                      if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar24 = *(int *)puVar22;
                      }
                      if (iVar8 != 0) {
                        uVar7 = 2;
                        uVar1 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0xb);
                        uVar3 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x2e);
LAB_001e90a0:
                        NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
                        if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = GameApp::GetInstance(0,0);
                        if (iVar10 != 0) {
                          uVar7 = GameApp::CreateNetwork(iVar10,0);
                          *(undefined4 *)(puVar17 + 0xc) = uVar7;
                          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                          PlayerLoginRequest::_ctor(iVar8,0);
                          puVar25 = (undefined *)Prime31.GameCenterBinding::playerIdentifier(0,0);
                          if (iVar8 != 0) {
                            *(undefined **)(iVar8 + 8) = puVar25;
                            if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar7 = System.String::Concat
                                              (0,*(undefined4 *)PTR_DAT_0127f114,puVar25,0);
                            UnityEngine.Debug::Log(0,uVar7,0);
                            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
                            if (*(int *)(puVar17 + 0x10) != 0) {
                              *(undefined4 *)(iVar8 + 0x10) =
                                   *(undefined4 *)(*(int *)(puVar17 + 0x10) + 0xc);
                              iVar10 = GameApp::GetInstance(0,0);
                              if (iVar10 != 0) {
                                uVar7 = GameApp::get_UUID(iVar10,0);
                                *(undefined4 *)(iVar8 + 0x14) = uVar7;
                                iVar10 = GameApp::GetInstance(0,0);
                                if ((iVar10 != 0) &&
                                   (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
                                  uVar7 = UserState::GetMithril(iVar10,0);
                                  *(undefined4 *)(iVar8 + 0x18) = uVar7;
                                  *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
                                  if (*(int *)(puVar17 + 0xc) != 0) {
                                    NetworkManager::SendRequest(*(int *)(puVar17 + 0xc),iVar8,0);
                                    puVar22 = (undefined *)TimeManager::GetInstance(0,0);
                                    uVar7 = UnityEngine.Time::get_time(0,0);
                                    if (puVar22 != (undefined *)0x0) {
                                      *(undefined4 *)(puVar22 + 0x6c) = uVar7;
                                      if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
                                        uVar7 = func_0x00e97f1c();
                                      }
                                      piVar23 = (int *)Lobby::GetInstance(uVar7,0,0);
                                      if (piVar23 != (int *)0x0) {
code_r0x0018e754:
                                        *(undefined1 *)((int)piVar23 + 0x26) = 0;
                                        return piVar23;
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
                      if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar24 = *(int *)puVar22;
                      }
                      if (iVar8 != 0) {
                        uVar7 = 0x17;
                        uVar1 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0xb);
                        uVar3 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x2e);
                        goto LAB_001e90a0;
                      }
                    }
                  }
                }
              }
LAB_001e9342:
              func_0x00e899f0();
            }
            else {
              iVar8 = System.Environment::get_MachineName(0,0);
              puVar28 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = Lobby::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_001e9342;
              Lobby::SetUserName(iVar10,iVar8,0);
              if (*(int *)(puVar17 + 0x5c) == 0) goto LAB_001e9342;
              NetLoadingUI::Show(*(int *)(puVar17 + 0x5c),0x1e);
              puVar25 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0))
              goto LAB_001e9342;
              iVar10 = UserState::GetMithril(iVar10,0);
              puVar22 = PTR_DAT_0127e7f0;
              iVar8 = *(int *)(puVar17 + 0x5c);
              iVar24 = *(int *)PTR_DAT_0127e7f0;
              if (19999 < iVar10) {
                if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar22;
                }
                if (iVar8 != 0) {
                  uVar7 = 0x17;
                  uVar1 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0xb);
                  uVar3 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x2e);
                  goto LAB_001e9220;
                }
                goto LAB_001e9342;
              }
              if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar24 = *(int *)puVar22;
              }
              if (iVar8 == 0) goto LAB_001e9342;
              uVar7 = 2;
              uVar1 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x2e);
LAB_001e9220:
              NetLoadingUI::SetMessage(iVar8,uVar7,uVar3,uVar1);
              if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_001e9342;
              uVar7 = GameApp::CreateNetwork(iVar10,0);
              *(undefined4 *)(puVar17 + 0xc) = uVar7;
              iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
              PlayerLoginRequest::_ctor(iVar8,0);
              puVar4 = PTR_DAT_0127e61c;
              if (iVar8 == 0) goto LAB_001e9342;
              *(undefined4 *)(iVar8 + 8) = *(undefined4 *)PTR_DAT_0127f11c;
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)puVar4;
              if (*(int *)(puVar17 + 0x10) == 0) goto LAB_001e9342;
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(*(int *)(puVar17 + 0x10) + 0xc);
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_001e9342;
              uVar7 = GameApp::get_UUID(iVar10,0);
              *(undefined4 *)(iVar8 + 0x14) = uVar7;
              iVar10 = GameApp::GetInstance(0,0);
              if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0))
              goto LAB_001e9342;
              uVar7 = UserState::GetMithril(iVar10,0);
              *(undefined4 *)(iVar8 + 0x18) = uVar7;
              *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
              if (*(int *)(puVar17 + 0xc) == 0) goto LAB_001e9342;
              NetworkManager::SendRequest(*(int *)(puVar17 + 0xc),iVar8,0);
              puVar22 = (undefined *)TimeManager::GetInstance(0,0);
              uVar7 = UnityEngine.Time::get_time(0,0);
              if (puVar22 == (undefined *)0x0) goto LAB_001e9342;
              *(undefined4 *)(puVar22 + 0x6c) = uVar7;
              if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
                uVar7 = func_0x00e97f1c();
              }
              piVar23 = (int *)Lobby::GetInstance(uVar7,0,0);
              if (piVar23 != (int *)0x0) goto code_r0x0018e754;
            }
            iVar10 = func_0x00e899f0();
            *(undefined4 *)(puVar30 + -0x28) = 0x1e934b;
            *(undefined1 **)(puVar30 + -0x2c) = puVar30 + -8;
            *(undefined **)(puVar30 + -0x30) = puVar25;
            *(int *)(puVar30 + -0x34) = iVar8;
            *(undefined **)(puVar30 + -0x38) = puVar22;
            *(undefined **)(puVar30 + -0x3c) = puVar28;
            piVar23 = (int *)0x141e3c8;
            if (cRam0141e3c8 == '\0') {
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(8);
              *(undefined4 *)PTR_DAT_0127c370 = uVar7;
              uVar7 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4be);
              *(undefined4 *)PTR_DAT_0127f0d4 = uVar7;
              uVar7 = func_0x00e8f1d0(0x4bf);
              *(undefined4 *)PTR_DAT_0127f0d8 = uVar7;
              uVar7 = func_0x00e8f1d0(0x7a);
              cRam0141e3c8 = '\x01';
              *(undefined4 *)PTR_DAT_0127c8e8 = uVar7;
            }
            puVar12 = (undefined4 *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) {
LAB_001e9668:
              func_0x00e899f0();
            }
            else {
              if (*(char *)(iVar8 + 0xac) == '\0') {
                return (int *)0x0;
              }
              uVar7 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar7);
              piVar23 = (int *)func_0x00e860a0(uVar7,5);
              if (piVar23 == (int *)0x0) goto LAB_001e9668;
              if (piVar23[3] == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar22 = PTR_DAT_0127f0d4;
              if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127f0d4);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar22;
              }
              piVar23[4] = iVar8;
              if (((*(byte *)(*puVar12 + 0xad) & 1) != 0) && (*(int *)(*puVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0))
              goto LAB_001e9668;
              *(undefined4 *)(puVar30 + -0x48) = *(undefined4 *)(iVar8 + 0xb4);
              puVar12 = (undefined4 *)
                        func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar30 + -0x48);
              if ((uint)piVar23[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar12), iVar8 == 0))
              goto LAB_001e9670;
              piVar23[5] = (int)puVar12;
              if ((uint)piVar23[3] < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar22 = PTR_DAT_0127f0d8;
              if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127f0d8);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar22;
              }
              piVar23[6] = iVar8;
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0))
              goto LAB_001e9668;
              puVar12 = *(undefined4 **)(iVar8 + 0xb0);
              if ((uint)piVar23[3] < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar12), iVar8 == 0))
              goto LAB_001e9670;
              piVar23[7] = (int)puVar12;
              if ((uint)piVar23[3] < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar22 = PTR_DAT_0127c8e8;
              if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127c8e8);
                if (iVar8 != 1) goto LAB_001e9670;
                iVar8 = *(int *)puVar22;
              }
              piVar23[8] = iVar8;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar23 = (int *)System.String::Concat(0,piVar23,0);
              puVar22 = PTR_DAT_0127e7f0;
              puVar12 = *(undefined4 **)(iVar10 + 0x58);
              iVar8 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar22;
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (puVar12,piVar23,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2f),
                             *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x1c)),
                 *(int *)(iVar10 + 0x58) != 0)) {
                func_0x00e97d5c(puVar30 + -0x44,0xe);
                (*(code *)**(undefined4 **)(puVar30 + -0x40))(*(undefined4 *)(puVar30 + -0x44));
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  puVar22 = (undefined *)0x0;
                  piVar11 = (int *)GameApp::GetUserState(iVar8,0);
                  if (piVar11 != (int *)0x0) {
                    *(undefined1 *)(piVar11 + 0x2b) = 0;
                    return piVar11;
                  }
                }
              }
            }
            func_0x00e899f0();
LAB_001e9670:
            func_0x00e89c8c();
            iVar8 = func_0x001c50f0();
            *(undefined4 *)(puVar30 + -0x50) = 0x1e9679;
            *(undefined1 **)(puVar30 + -0x54) = puVar30 + -0x2c;
            *(undefined4 **)(puVar30 + -0x58) = puVar12;
            *(int **)(puVar30 + -0x5c) = piVar23;
            *(undefined **)(puVar30 + -0x60) = puVar22;
            *(undefined **)(puVar30 + -100) = puVar16;
            *(int *)(puVar30 + -0x68) = iVar10;
            if (cRam0141e3c4 == '\0') {
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
              cRam0141e3c4 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              iVar10 = GameApp::GetUserState(iVar10,0);
              piVar23 = (int *)0x0;
              if (iVar10 != 0) {
                piVar23 = (int *)(uint)*(byte *)(iVar10 + 0xe4);
              }
              if (iVar10 == 0 || piVar23 == (int *)0x0) {
                return piVar23;
              }
              if (*(int *)(iVar8 + 0x58) != 0) {
                piVar23 = (int *)UIControl::get_Visible(*(int *)(iVar8 + 0x58),0);
                puVar22 = PTR_DAT_0127e7f0;
                if (piVar23 != (int *)0x0) {
                  return piVar23;
                }
                if (*(int *)(iVar10 + 0xe0) != 0) {
                  iVar13 = *(int *)(iVar8 + 0x58);
                  uVar7 = *(undefined4 *)(*(int *)(iVar10 + 0xe0) + 0x10);
                  iVar24 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar24 = *(int *)puVar22;
                  }
                  if ((iVar13 != 0) &&
                     (MessageBoxUI::CreateQuery
                                (iVar13,uVar7,*(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x2d),
                                 *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x20)),
                     *(int *)(iVar8 + 0x58) != 0)) {
                    func_0x00e97d5c(puVar30 + -0x70,0xe);
                    (*(code *)**(undefined4 **)(puVar30 + -0x6c))(*(undefined4 *)(puVar30 + -0x70));
                    *(undefined1 *)(iVar10 + 0xe4) = 0;
                    return (int *)0x0;
                  }
                }
              }
            }
            iVar8 = func_0x00e899f0();
            *(undefined4 *)(puVar30 + -0x78) = 0x1e977f;
            *(undefined1 **)(puVar30 + -0x7c) = puVar30 + -0x54;
            iVar8 = *(int *)(iVar8 + 0x40);
            if (iVar8 == 0) {
              iVar8 = func_0x00e899f0();
            }
            return (int *)(uint)*(byte *)(iVar8 + 0x20);
          }
          break;
        case (int *)0x2:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar23 != (int *)0x0) {
            uVar7 = 0x19;
            uVar19 = (uint)*(byte *)(*(int *)(*(int *)puVar22 + 0x50) + 0xe);
            goto code_r0x001aedfe;
          }
          break;
        default:
          goto LAB_001aed98;
        case (int *)0x6:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar23 != (int *)0x0) {
            uVar7 = 0x18;
            uVar19 = (uint)*(byte *)(*(int *)(*(int *)puVar22 + 0x50) + 0xd);
            goto code_r0x001aedfe;
          }
        }
      }
    }
  }
  else {
    uVar7 = param_1[4];
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127eaa8,uVar7,0);
    UnityEngine.Debug::Log(0,uVar7,0);
    iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
    piVar23 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (piVar23 != (int *)0x1) {
      return piVar23;
    }
    piVar23 = (int *)0x0;
    puVar27 = unaff_r8;
    if (iVar8 != 0) {
      piVar23 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 (iVar8,*(undefined4 *)PTR_DAT_0127e7b8);
      piVar9 = (int *)UnityEngine.Object::op_Inequality(0,piVar23,0,0);
      if (piVar9 != (int *)0x1) {
        return piVar9;
      }
      if (param_1[9] == 0xb) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if (iVar8 != 0) {
          GameApp::DestoryNetWork(iVar8,0);
          LoginGameServer(param_1);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            piVar23 = (int *)GameApp::GetUserState(iVar8,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = Lobby::GetInstance(0,0);
            if (iVar8 != 0) {
              piStack_28 = piVar11;
              iVar8 = Lobby::GetUserName(iVar8,0);
              if (piVar23 != (int *)0x0) {
                iVar10 = param_1[6];
                uVar32 = UserState::GetBossDate(piVar23,0);
                puVar12 = (undefined4 *)uVar32;
                uVar5 = UserState::GetSuccBossStage(piVar23,0);
                piVar11 = (int *)UserState::GetSuccBossStageGetMithril(piVar23,0);
                piVar23 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d0);
                Request::_ctor(piVar23,0);
                piVar23[2] = iVar8;
                piVar23[3] = iVar10;
                *(undefined1 *)(piVar23 + 4) = 1;
                *(undefined8 *)(piVar23 + 5) = uVar32;
                *(undefined2 *)(piVar23 + 7) = uVar5;
                *(short *)((int)piVar23 + 0x1e) = (short)piVar11;
                iVar8 = GameApp::GetInstance(0,0);
                puVar27 = puVar12;
                if (iVar8 != 0) {
                  iVar8 = GameApp::GetNetworkManager(iVar8,0);
                  if (iVar8 == 0) {
                    func_0x00e899f0();
                    unaff_r6 = piVar11;
                    goto LAB_001aea6a;
                  }
LAB_001aec76:
                  NetworkManager::SendRequest(iVar8,piVar23);
                  uVar7 = *(undefined4 *)PTR_DAT_0127c370;
                  func_0x00e87108(uVar7);
                  piVar23 = (int *)func_0x00e860a0(uVar7,4);
                  puVar27 = puVar12;
                  if (piVar23 != (int *)0x0) {
                    if (piVar23[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    unaff_r6 = (int *)PTR_DAT_0127eaac;
                    if (*(undefined4 **)PTR_DAT_0127eaac == (undefined4 *)0x0) {
                      iVar8 = 0;
                    }
                    else {
                      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                              **(undefined4 **)PTR_DAT_0127eaac);
                      if (iVar8 != 1) goto LAB_001aee16;
                      iVar8 = *unaff_r6;
                    }
                    piVar23[4] = iVar8;
                    unaff_r6 = (int *)param_1[4];
                    if ((uint)piVar23[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((unaff_r6 == (int *)0x0) ||
                       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*unaff_r6),
                       iVar8 != 0)) {
                      piVar23[5] = (int)unaff_r6;
                      if ((uint)piVar23[3] < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      unaff_r6 = (int *)PTR_DAT_0127c47c;
                      if (*(undefined4 **)PTR_DAT_0127c47c == (undefined4 *)0x0) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                                **(undefined4 **)PTR_DAT_0127c47c);
                        if (iVar8 != 1) goto LAB_001aee16;
                        iVar8 = *unaff_r6;
                      }
                      piVar23[6] = iVar8;
                      uStack_24 = param_1[5];
                      param_1 = (undefined4 *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
                      unaff_r6 = piStack_28;
                      if ((uint)piVar23[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((param_1 == (undefined4 *)0x0) ||
                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*param_1),
                         iVar8 != 0)) {
                        piVar23[7] = (int)param_1;
                        if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar7 = System.String::Concat(0,piVar23,0);
                        piVar11 = (int *)UnityEngine.Debug::Log(0,uVar7,0);
LAB_001aed98:
                        return piVar11;
                      }
                    }
                    goto LAB_001aee16;
                  }
                }
              }
            }
          }
        }
      }
      else if ((piVar23 != (int *)0x0) &&
              (iVar8 = StartMenuScript::CreateUserData(piVar23,0),
              puVar12 = (undefined4 *)PTR_DAT_0127cb14, iVar8 != 0)) {
        *(undefined4 *)(iVar8 + 0x10) = param_1[7];
        if (((*(byte *)(*puVar12 + 0xad) & 1) != 0) && (*(int *)(*puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piStack_28 = piVar11;
        iVar8 = GameApp::GetInstance(0,0);
        puVar27 = puVar12;
        if (iVar8 != 0) {
          piVar11 = (int *)GameApp::GetUserState(iVar8,0);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            GameApp::DestoryNetWork(iVar8,0);
            LoginGameServer(param_1);
            if (*(short *)(param_1 + 8) < 2) {
              if (*(short *)(param_1 + 8) == 1) {
LAB_001aebdc:
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
              StartMenuScript::SetGiveRewards(piVar23,uVar7,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              piVar11 = (int *)0x0;
              iVar8 = Lobby::GetInstance(0,0);
              if (iVar8 != 0) {
                iVar8 = Lobby::GetUserName(iVar8,0);
                iVar10 = param_1[6];
                piVar23 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e844);
                Request::_ctor(piVar23,0);
                piVar23[2] = iVar8;
                piVar23[3] = iVar10;
                *(undefined1 *)(piVar23 + 4) = 0;
                if (((*(byte *)(*puVar12 + 0xad) & 1) != 0) && (*(int *)(*puVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0))
                goto LAB_001aec76;
              }
            }
            else if (piVar11 != (int *)0x0) {
              UserState::SetTimeSpan(piVar11,0,0);
              goto LAB_001aebdc;
            }
          }
        }
      }
    }
    func_0x00e899f0();
    unaff_r6 = piVar11;
    puVar12 = puVar27;
  }
  func_0x00e899f0();
LAB_001aee16:
  func_0x00e89c8c();
  iVar8 = func_0x00199dc4();
  if (cRam0141df34 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 == 0) {
    iVar10 = func_0x00e899f0();
  }
  uVar7 = *(undefined4 *)(iVar8 + 0x10);
  uVar21 = *(undefined4 *)(iVar8 + 0x14);
  if (cRam0141d780 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x263,uVar7,uVar21,0,puVar12,param_1,piVar23,unaff_r6);
    *(undefined4 *)PTR_DAT_0127df28 = uVar6;
    cRam0141d780 = '\x01';
  }
  iVar8 = func_0x00e919f4(uVar6);
  NetworkManager::_ctor(iVar8,0);
  *(int *)(iVar10 + 0xc) = iVar8;
  if (iVar8 != 0) {
    NetworkManager::StartNetwork(iVar8,uVar7,uVar21,0);
    return *(int **)(iVar10 + 0xc);
  }
  iVar8 = func_0x00e899f0();
  if (*(int *)(iVar8 + 0xc) == 0) {
    return (int *)0x0;
  }
  piVar23 = (int *)NetworkManager::CloseConnection(*(int *)(iVar8 + 0xc),0);
  *(undefined4 *)(iVar8 + 0xc) = 0;
  return piVar23;
}



// void PlayerLoginResponse__LoginGameServer (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aae20

undefined4 PlayerLoginResponse::LoginGameServer(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (cRam0141df34 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263,uVar4,uVar5,0);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  NetworkManager::_ctor(iVar2,0);
  *(int *)(iVar3 + 0xc) = iVar2;
  if (iVar2 != 0) {
    NetworkManager::StartNetwork(iVar2,uVar4,uVar5,0);
    return *(undefined4 *)(iVar3 + 0xc);
  }
  iVar3 = func_0x00e899f0();
  if (*(int *)(iVar3 + 0xc) == 0) {
    return 0;
  }
  uVar4 = NetworkManager::CloseConnection(*(int *)(iVar3 + 0xc),0);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return uVar4;
}



// void PlayerLoginResponse__ProcessRobotLogic (PlayerLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1aae94

void PlayerLoginResponse::ProcessRobotLogic(void)

{
  return;
}



