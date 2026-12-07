// ChangeSeatResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ChangeSeatResponse___ctor (ChangeSeatResponse_o* __this, const MethodInfo* method);
// RVA 0x1a7954

void ChangeSeatResponse::_ctor(void)

{
  return;
}



// void ChangeSeatResponse__ReadData (ChangeSeatResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a795c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint ChangeSeatResponse::ReadData(int param_1,int param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  uint extraout_r2;
  int extraout_r2_00;
  int iVar13;
  int extraout_r2_01;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  undefined4 *******pppppppuVar17;
  int *unaff_r8;
  int iVar18;
  int unaff_r10;
  int *unaff_r11;
  int *piVar19;
  double *pdVar20;
  uint in_fpscr;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_24;
  int iStack_20;
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141dec4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141dec4 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar5 = BytesBuffer::ReadByte(iVar4,0);
    *(char *)(param_1 + 9) = (char)uVar5;
    return uVar5;
  }
  func_0x00e899f0();
  uStack_18 = 0x1ab9bf;
  iStack_20 = param_1;
  pppppppuStack_1c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141dec8 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar3 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    cRam0141dec8 = '\x01';
  }
  iVar4 = UnityEngine.GameObject::Find(0,uVar3,0);
  uVar23 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((uint)uVar23 != 1) {
    return (uint)uVar23;
  }
  if (iVar4 == 0) {
LAB_001aba6e:
    uVar5 = func_0x00e899f0(1,uVar3);
    return uVar5;
  }
  iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar4,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar23 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((uint)uVar23 != 1) {
    return (uint)uVar23;
  }
  if (iVar4 == 0) goto LAB_001aba6e;
  pppppppuVar17 = &pppppppuStack_1c;
  piVar19 = &iStack_20;
  uVar5 = UIStateManager::FrGetCurrentPhase(iVar4,0);
  if (uVar5 != 0xc) {
    return uVar5;
  }
  iVar10 = *(int *)(iVar4 + 0x3c);
  if (iVar10 == 0) {
    uVar23 = func_0x00e899f0();
    iVar10 = (int)uVar23;
    iStack_24 = 0x22cbe9;
    if (cRam0141e864 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar7 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar7;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      Lobby::SetCurrentRoom(iVar7,(int)((ulonglong)uVar23 >> 0x20),0);
      uVar5 = UIStateManager::FrGetCurrentPhase(iVar10,0);
      if (uVar5 != 0xc) {
        return uVar5;
      }
      if (*(int *)(iVar10 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar10 = *(int *)(iVar10 + 0x3c);
        if (iVar10 != 0) {
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar23 = func_0x00e899f0();
    iVar4 = (int)uVar23;
    uVar5 = (uint)bRam0141e868;
    if (uVar5 == 0) {
      uVar3 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      uVar5 = 1;
      bRam0141e868 = 1;
    }
    puVar16 = PTR_DAT_0127e7f0;
    iVar10 = *(int *)(iVar4 + 100);
    if ((int)((ulonglong)uVar23 >> 0x20) != iVar10) {
      return uVar5;
    }
    if (iVar10 != 0) {
      bVar1 = *(byte *)(iVar10 + 0x4c);
      iVar10 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
      }
      puVar16 = PTR_DAT_0127cb14;
      uVar5 = (uint)*(byte *)(*(int *)(iVar10 + 0x50) + 8);
      if (bVar1 != uVar5 || extraout_r2_01 != 9) {
        return uVar5;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar10 = GameApp::GetNetworkManager(iVar10,0);
        *(int *)(iVar4 + 0x34) = iVar10;
        if (iVar10 != 0) {
          NetworkManager::CloseConnection(iVar10,0);
          if (*(int *)(iVar4 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar4 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar10 = GameApp::GetNetworkManagerIAP(iVar10,0);
          if (iVar10 != 0) {
            NetworkManager::CloseConnection(iVar10,0);
            NetworkManager::set_IsDisplayErrorBox(iVar10,0,0);
          }
          if (*(int *)(iVar4 + 100) != 0) {
            func_0x00e97d5c(&uStack_54,0xd);
            (*(code *)*puStack_50)(uStack_54);
            func_0x00e97d5c(&uStack_54,7,iVar4);
            (*(code *)*puStack_50)(uStack_54);
            uVar5 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
            return uVar5;
          }
        }
      }
    }
LAB_0022cdee:
    iVar4 = func_0x00e899f0();
    pcVar15 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar3 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      cRam0141e86c = '\x01';
    }
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      Res2DManager::FreeUI(iVar10,0xe,1,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        Res2DManager::FreeUI(iVar10,4,1,0);
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          Res2DManager::FreeUI(iVar10,5,1,0);
          iVar10 = Res2DManager::GetInstance(0,0);
          if (iVar10 != 0) {
            Res2DManager::FreeUI(iVar10,6,1,0);
            iVar10 = Res2DManager::GetInstance(0,0);
            if (iVar10 != 0) {
              Res2DManager::FreeUI(iVar10,7,1,0);
              iVar10 = Res2DManager::GetInstance(0,0);
              if (iVar10 != 0) {
                Res2DManager::FreeUI(iVar10,8,1,0);
                iVar10 = Res2DManager::GetInstance(0,0);
                if (iVar10 != 0) {
                  Res2DManager::FreeUI(iVar10,0x11,1,0);
                  iVar10 = Res2DManager::GetInstance(0,0);
                  if (iVar10 != 0) {
                    Res2DManager::FreeUI(iVar10,0x15,1,0);
                    iVar10 = Res2DManager::GetInstance(0,0);
                    if (iVar10 != 0) {
                      Res2DManager::FreeUI(iVar10,0x1b,1,0);
                      if (*(int *)(iVar4 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar4 + 0x24),0);
                        if (*(int *)(iVar4 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar4 + 0x24),0);
                          iVar10 = UnityEngine.Object::op_Inequality
                                             (0,*(undefined4 *)(iVar4 + 0x28),0,0);
                          if (iVar10 == 1) {
                            if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar4 + 0x28),0);
                            if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar4 + 0x28),0);
                          }
                          iVar10 = Res2DManager::GetInstance(0,0);
                          if (iVar10 != 0) {
                            pcVar15 = *(char **)(iVar10 + 0x1c);
                          }
                          if (iVar10 != 0 && pcVar15 != (char *)0x0) {
                            if (*(uint *)(pcVar15 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar3 = *(undefined4 *)(pcVar15 + 0x68);
                            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar10,0);
                            if (iVar10 != 0) {
                              UIImage::AddObject(iVar10,uVar3,0,0);
                              UIImage::GetObjectRect(&uStack_88,iVar10,0);
                              UIImage::set_Rect(iVar10,uStack_88,uStack_84,uStack_80);
                              UnityEngine.Color::get_black(&uStack_98,0,0);
                              UIImage::SetColor(iVar10,uStack_98,uStack_94,uStack_90);
                              puVar16 = PTR_DAT_0127ccd8;
                              iVar7 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)puVar16;
                              }
                              uStack_9c = 0;
                              uStack_a0 = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_a0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar10,uStack_a0,uStack_9c,0);
                              if (*(int *)(iVar4 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_78,6);
                                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar10);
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
    iVar4 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar3 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar3;
      uVar3 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar3;
      uVar3 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar3;
      uVar3 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar3;
      uVar3 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar3;
      uVar3 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar3;
      cRam0141ea00 = '\x01';
    }
    puVar16 = PTR_DAT_0127f29c;
    iVar10 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar16;
    }
    puVar16 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar4 + 0x18) = **(undefined4 **)(iVar10 + 0x50);
    iVar10 = *(int *)puVar16;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar16;
    }
    puVar16 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar4 + 0x24) = **(undefined4 **)(iVar10 + 0x50);
    uVar3 = func_0x00e919f4(*(undefined4 *)puVar16);
    System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam014249f4)(iVar4);
    return uVar5;
  }
  iVar4 = iStack_20;
  pppppppuVar17 = pppppppuStack_1c;
  piVar19 = (int *)((int)register0x00000054 + -0x14);
  iStack_24 = uStack_18;
ReadyGameMasterUI_HideNetLoading:
  puVar16 = (undefined *)0x0;
  piVar19[-1] = iStack_24;
  piVar19[-2] = (int)pppppppuVar17;
  if (*(int *)(iVar10 + 0x2c) != 0) {
    func_0x00e97d5c(piVar19 + -4,0xd);
    uVar5 = (**(code **)piVar19[-3])(piVar19[-4]);
    return uVar5;
  }
  iVar10 = func_0x00e899f0();
  piVar19[-5] = 0x20353f;
  piVar19[-6] = (int)(piVar19 + -2);
  piVar19[-7] = param_2;
  piVar19[-8] = iVar4;
  if (cRam0141e55c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar4;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    iVar7 = *(int *)(iVar10 + 0x24);
    if (iVar7 != 0) {
      if (iVar4 == 1) {
        UIControl::set_Visible(iVar7,1,0);
        uVar5 = *(uint *)(iVar10 + 0x24);
        if (uVar5 != 0) {
          uVar11 = 1;
code_r0x000ee728:
          *(undefined1 *)(uVar5 + 0x21) = uVar11;
          return uVar5;
        }
      }
      else {
        UIControl::set_Visible(iVar7,0,0);
        uVar5 = *(uint *)(iVar10 + 0x24);
        if (uVar5 != 0) {
          uVar11 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  piVar19[-9] = 0x2035d9;
  piVar19[-10] = (int)(piVar19 + -6);
  piVar19[-0xb] = 0;
  piVar19[-0xc] = (int)&cRam0141e55c;
  piVar19[-0xd] = iVar10;
  piVar19[-0xe] = (int)unaff_r11;
  piVar19[-0xf] = unaff_r10;
  piVar19[-0x10] = (int)unaff_r8;
  piVar19[-0x18] = iVar4;
  dVar21 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141e560 = '\x01';
  }
  piVar19[-0x11] = 0;
  piVar19[-0x12] = 0;
  dVar22 = dVar21;
  if (*(char *)(piVar19[-0x18] + 0xc) == '\x02') {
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
        System.DateTime::get_Now(piVar19 + -0x15,0,0);
        iVar12 = piVar19[-0x18];
        unaff_r8 = piVar19 + -0x22;
        iVar10 = *(int *)(iVar12 + 0x30);
        iVar7 = *(int *)(iVar12 + 0x34);
        puVar16 = *(undefined **)(iVar12 + 0x38);
        iVar12 = piVar19[-0x13];
        piVar19[-0x23] = iVar12;
        *unaff_r8 = iVar10;
        piVar19[-0x21] = iVar7;
        piVar19[-0x20] = (int)puVar16;
        piVar19[-0x1f] = 0;
        System.DateTime::op_Subtraction(piVar19 + -0x17,0,piVar19[-0x15],piVar19[-0x14]);
        piVar19[-0x11] = piVar19[-0x16];
        piVar19[-0x12] = piVar19[-0x17];
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar4 = *(int *)(iVar10 + 0x1c);
        }
        dVar22 = (double)CONCAT44(iVar12,iVar4);
        if (iVar10 == 0 || iVar4 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar4 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(int **)(iVar4 + 0x54);
        if (unaff_r8 != (int *)0x0) {
          dVar21 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + -0x12,0);
          puVar2 = PTR_DAT_0127eeb4;
          iVar4 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar2;
          }
          puVar16 = (undefined *)
                    UnityEngine.Mathf::Min
                              (0,(int)(longlong)dVar21,
                               *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18),0);
          iVar4 = *(int *)(piVar19[-0x18] + 0x40);
          iVar10 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.Convert::ToString(0,iVar10 - (int)puVar16,0);
          dVar22 = 0.0;
          if (iVar4 == 0) goto LAB_002039ae;
          piVar19[-0x23] = 0;
          UINumeric::SetNumeric(iVar4,unaff_r8,1,uVar3);
        }
        dVar21 = (double)System.TimeSpan::get_TotalSeconds(piVar19 + -0x12,0);
        puVar16 = PTR_DAT_0127eeb4;
        iVar4 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar22 <= dVar21) {
          ReadyGameMasterUI::StartGame(piVar19[-0x18]);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = iPhoneInputMgr::MockTouches(0,0);
      piVar19[-0x1d] = iVar4;
      dVar22 = dVar21;
      if (iVar4 != 0) {
        unaff_r11 = (int *)(iVar4 + 0x2c);
        unaff_r8 = (int *)0x0;
        do {
          if ((int)*(int **)(iVar4 + 0xc) <= (int)unaff_r8) {
            return 0;
          }
          if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(piVar19[-0x18] + 8);
          dVar22 = dVar21;
          if (iVar4 == 0) break;
          piVar19[-0x19] = unaff_r11[-7];
          piVar19[-0x1a] = unaff_r11[-6];
          piVar19[-0x1b] = unaff_r11[-5];
          unaff_r10 = unaff_r11[-4];
          puVar16 = (undefined *)unaff_r11[-1];
          iVar7 = unaff_r11[-2];
          pdVar20 = (double *)(unaff_r11 + -3);
          iVar10 = *(int *)pdVar20;
          dVar21 = *pdVar20;
          dVar22 = *pdVar20;
          piVar19[-0x1c] = *unaff_r11;
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x24),0,0);
          if (iVar4 == 1) {
            iVar12 = *(int *)(piVar19[-0x18] + 8);
            iVar4 = 0;
            if (iVar12 != 0) {
              iVar4 = *(int *)(iVar12 + 0x24);
            }
            if (iVar12 == 0 || iVar4 == 0) break;
            piVar19[-0x23] = unaff_r10;
            piVar19[-0x22] = iVar10;
            piVar19[-0x21] = iVar7;
            piVar19[-0x20] = (int)puVar16;
            piVar19[-0x1f] = piVar19[-0x1c];
            piVar19[-0x1e] = 0;
            UIManager::HandleInput(iVar4,piVar19[-0x19],piVar19[-0x1a],piVar19[-0x1b]);
          }
          iVar4 = piVar19[-0x1d];
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (int *)((int)unaff_r8 + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(piVar19[-0x18] + 0xc) != '\0') {
      return 0;
    }
    iVar4 = ReadyGameMasterUI::Create(piVar19[-0x18]);
    puVar2 = PTR_DAT_0127cbe4;
    if (iVar4 != 1) {
      return 0;
    }
    *(undefined1 *)(piVar19[-0x18] + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 != 0) {
      uVar3 = Lobby::GetCurrentRoomID(iVar4,0);
      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar6,uVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      dVar22 = (double)CONCAT44(uVar3,uVar6);
      if ((iVar4 != 0) &&
         (iVar4 = GameApp::GetNetworkManager(iVar4,0), dVar22 = (double)CONCAT44(uVar3,uVar6),
         iVar4 != 0)) {
        NetworkManager::SendRequest(iVar4,uVar6,0);
        return 0;
      }
    }
  }
LAB_002039ae:
  iVar10 = (int)((ulonglong)dVar22 >> 0x20);
  iVar4 = func_0x00e899f0();
  piVar19[-0x24] = 0x2039b3;
  piVar19[-0x25] = (int)(piVar19 + -10);
  piVar19[-0x26] = (int)puVar16;
  pdVar20 = (double *)(piVar19 + -0x28);
  *pdVar20 = dVar22;
  piVar19[-0x29] = (int)unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar3;
    cRam0141e564 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00203b4c;
  iVar7 = GameMode::IsCoopMode(iVar7,0);
  if (iVar7 == 1) {
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(iVar10,0);
    iVar7 = *(int *)puVar2;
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
      piVar19[-0x2a] = 0x203b51;
      piVar19[-0x2b] = (int)(piVar19 + -0x25);
      piVar19[-0x2c] = (int)puVar16;
      piVar19[-0x2d] = iVar10;
      piVar19[-0x2e] = (int)puVar2;
      piVar19[-0x2f] = (int)unaff_r11;
      piVar19[-0x30] = unaff_r10;
      piVar19[-0x31] = iVar4;
      pcVar15 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar3 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        uVar3 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar3;
      }
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        pcVar15 = *(char **)(iVar4 + 0x1c);
      }
      if (iVar4 != 0 && pcVar15 != (char *)0x0) {
        if (*(uint *)(pcVar15 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar5 = 0;
        if (*(int *)(pcVar15 + 0x28) != 0) {
          uVar5 = *(uint *)(iVar7 + 0x28);
        }
        if (*(int *)(pcVar15 + 0x28) == 0 || uVar5 == 0) {
          return uVar5;
        }
        uVar5 = UIControl::get_Visible(uVar5,0);
        if (uVar5 != 1) {
          return uVar5;
        }
        if (*(int *)(iVar7 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar7 + 0x28) + 0x50) == 0) {
            return 0;
          }
          iVar4 = func_0x001ce94c(*(undefined4 *)(iVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          uVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          iVar10 = *(int *)(iVar7 + 0x28);
          if (iVar10 != 0) {
            iVar12 = 0;
            piVar19[-0x34] = (int)PTR_DAT_0127c380;
            piVar19[-0x35] = (int)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar10 + 0x50) == 0) break;
              func_0x00e97d5c(piVar19 + -0x33,0x14);
              uVar5 = (**(code **)piVar19[-0x32])(piVar19[-0x33]);
              if ((int)uVar5 <= iVar12) {
                return uVar5;
              }
              iVar9 = *(int *)(iVar7 + 0x28);
              iVar10 = extraout_r2_00;
              if (iVar9 != 0) {
                iVar10 = *(int *)(iVar9 + 0x50);
              }
              if (iVar9 == 0 || iVar10 == 0) break;
              func_0x00e97d5c(piVar19 + -0x33,0x1f);
              iVar10 = (**(code **)piVar19[-0x32])(piVar19[-0x33],iVar12);
              if (iVar10 == 0) break;
              iVar9 = *(int *)(iVar10 + 0x44);
              if (((*(byte *)(*(int *)piVar19[-0x34] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)piVar19[-0x34] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar9 == 0) break;
              iVar9 = System.String::Equals
                                (iVar9,**(undefined4 **)(*(int *)piVar19[-0x34] + 0x50),0);
              if (iVar9 == 0) {
                iVar9 = 0;
                if (iVar4 != 0) {
                  iVar9 = *(int *)(iVar4 + 0x68);
                }
                if (iVar4 == 0 || iVar9 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar9,3,0);
                iVar18 = *(int *)(iVar10 + 0x44);
                iVar9 = *(int *)(iVar10 + 0x48);
                iVar13 = *(int *)(iVar10 + 0x4c);
                iVar14 = *(int *)(iVar10 + 0x50);
                uVar3 = *(undefined4 *)(iVar10 + 0x54);
                iVar10 = *(int *)(iVar4 + 0x68);
                if (((*(byte *)(*(int *)piVar19[-0x35] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)piVar19[-0x35] + 0x60) == 0)) {
                  piVar19[-0x39] = iVar10;
                  piVar19[-0x36] = iVar9;
                  piVar19[-0x37] = iVar13;
                  piVar19[-0x38] = iVar14;
                  func_0x00e97f1c();
                  iVar10 = piVar19[-0x39];
                  iVar14 = piVar19[-0x38];
                  iVar13 = piVar19[-0x37];
                  iVar9 = piVar19[-0x36];
                }
                piVar19[-0x3d] = uVar3;
                piVar19[-0x3c] = iVar18;
                piVar19[-0x3b] = iVar10;
                piVar19[-0x3a] = 0;
                UnityEngine.GUI::Label(0,iVar9,iVar13,iVar14);
              }
              iVar10 = *(int *)(iVar7 + 0x28);
              iVar12 = iVar12 + 1;
            } while (iVar10 != 0);
          }
        }
      }
      uVar5 = func_0x00e899f0();
      return uVar5;
    }
    NetworkManager::SendRequest(iVar7,iVar10,0);
    puVar8 = *(undefined **)(iVar4 + 0x2c);
    if (puVar8 == (undefined *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00203b4c;
    puVar16 = (undefined *)GameMode::IsTeamMode(iVar7,0);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(iVar10,0);
    iVar7 = *(int *)puVar2;
    uVar5 = 0xffff;
    uVar24 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
    if (puVar16 != (undefined *)0x1) {
LAB_00203b10:
      iVar7 = (int)uVar24;
      if (((uint)(uVar24 >> 0x20) & uVar5) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar7,iVar10,0);
    puVar8 = *(undefined **)(iVar4 + 0x2c);
    if (puVar8 == (undefined *)0x0) {
      uVar24 = func_0x00e899f0();
      uVar5 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  iVar4 = piVar19[-0x29];
  piVar19[-0x24] = piVar19[-0x24];
  piVar19[-0x25] = piVar19[-0x25];
  piVar19[-0x26] = piVar19[-0x26];
  piVar19[-0x27] = piVar19[-0x27];
  *(int *)pdVar20 = *(int *)pdVar20;
  if (cRam0141e4a8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar10 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar10;
    cRam0141e4a8 = '\x01';
  }
  *(undefined4 *)(puVar8 + 0x60) = 0xf;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(piVar19 + -0x2b,0,0);
  uVar23 = *(undefined8 *)(piVar19 + -0x2b);
  *(int *)(puVar8 + 0x5c) = piVar19[-0x29];
  *(undefined8 *)(puVar8 + 0x54) = uVar23;
  iVar7 = *(int *)(puVar8 + 0x3c);
  iVar10 = 0;
  if (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar10 != 0) {
    UIManager::SetEnable(iVar10,0,0);
    UIControl::set_Visible(puVar8,1,0);
    UIControl::set_Enable(puVar8,1,0);
    uVar5 = UIPanelX::Show(puVar8,0);
    return uVar5;
  }
  iVar10 = func_0x00e899f0();
  piVar19[-0x2c] = 0x1e527f;
  piVar19[-0x2d] = (int)(piVar19 + -0x25);
  piVar19[-0x2e] = (int)&cRam0141e4a8;
  piVar19[-0x2f] = 0xf;
  piVar19[-0x30] = (int)puVar8;
  piVar19[-0x31] = (int)unaff_r11;
  piVar19[-0x32] = unaff_r10;
  piVar19[-0x33] = iVar4;
  pcVar15 = &cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar3;
    uVar3 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar3;
  }
  puVar16 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar15 = (char *)GameApp::GetNetworkManagerIAP(iVar4,0);
    if (pcVar15 != (char *)0x0) {
      NetworkManager::ProcessReceivedPackets(pcVar15,0);
    }
    puVar8 = PTR_DAT_0127e7d4;
    iVar4 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
    }
    if ((*(char *)(*(int *)(iVar4 + 0x50) + 0x1c) != '\0') && (pcVar15 != (char *)0x0)) {
      IAPUI::UpdatePrice(iVar10);
    }
    UIPanelX::Update(iVar10,0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      pcVar15 = *(char **)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && pcVar15 != (char *)0x0) {
      if (*(uint *)(pcVar15 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar16;
      uVar3 = *(undefined4 *)(pcVar15 + 0x54);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
        iVar4 = UserState::GetMithril(iVar4,0);
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          iVar7 = UserState::GetCash(iVar7,0);
          iVar12 = *(int *)(iVar10 + 0x74);
          if (iVar12 != 0) {
            piVar19[-0x34] = iVar7;
            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,piVar19 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar6,0);
            piVar19[-0x36] = 0;
            UINumeric::SetNumeric(iVar12,uVar3,1,uVar6);
          }
          iVar7 = *(int *)(iVar10 + 0x70);
          if (iVar7 != 0) {
            piVar19[-0x35] = iVar4;
            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,piVar19 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0);
            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0);
            piVar19[-0x36] = 0;
            UINumeric::SetNumeric(iVar7,uVar3,1,uVar6);
          }
          uVar5 = IAPUI::GetPurchaseStatus(iVar10);
          return uVar5;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  piVar19[-0x37] = 0x1e554b;
  piVar19[-0x38] = (int)(piVar19 + -0x2d);
  piVar19[-0x39] = (int)puVar16;
  piVar19[-0x3a] = (int)pcVar15;
  piVar19[-0x3b] = (int)puVar8;
  pcVar15 = &cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e3a4 = '\x01';
  }
  puVar16 = PTR_DAT_0127e7d4;
  iVar10 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar16;
  }
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x18) == 9) {
    return 9;
  }
  iVar10 = IAP::purchaseStatus(0,0,0);
  if (iVar10 == 0) {
    return 0;
  }
  if (iVar10 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e569c;
    pcVar15 = (char *)GameApp::GetUserState(iVar10,0);
    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar15 == (char *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pcVar15,*(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(piVar19 + -0x3d,0xd);
    (**(code **)piVar19[-0x3c])(piVar19[-0x3d]);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    iVar10 = *(int *)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (iVar10 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar10 = *(int *)puVar16;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar16;
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(piVar19 + -0x3d,0xd);
    (**(code **)piVar19[-0x3c])(piVar19[-0x3d]);
    iVar7 = *(int *)(iVar4 + 0x3c);
    iVar10 = 0;
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && iVar10 != 0) {
LAB_001e5690:
      uVar5 = UIManager::SetEnable(iVar10,0,0);
      return uVar5;
    }
  }
LAB_001e569c:
  uVar23 = func_0x00e899f0();
  iVar10 = (int)uVar23;
  piVar19[-0x3e] = 0x1e56a1;
  piVar19[-0x3f] = (int)(piVar19 + -0x38);
  piVar19[-0x40] = (int)puVar16;
  piVar19[-0x41] = (int)pcVar15;
  piVar19[-0x42] = iVar4;
  uVar5 = System.Object::_ctor(iVar10,0);
  *(int *)(iVar10 + 8) = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)(iVar10 + 0x10) = 0;
  return uVar5;
}



// void ChangeSeatResponse__ProcessLogic (ChangeSeatResponse_o* __this, const MethodInfo* method);
// RVA 0x1a79c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint ChangeSeatResponse::ProcessLogic(void)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  undefined4 unaff_r5;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined *unaff_r6;
  int iVar14;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar16;
  undefined4 unaff_lr;
  double *pdVar17;
  undefined1 *puVar19;
  int iVar18;
  uint in_fpscr;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_10;
  
  if (cRam0141dec8 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar9 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar9;
    cRam0141dec8 = '\x01';
  }
  iVar3 = UnityEngine.GameObject::Find(0,uVar9,0);
  uVar22 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((uint)uVar22 != 1) {
    return (uint)uVar22;
  }
  if (iVar3 == 0) {
LAB_001aba6e:
    uVar6 = func_0x00e899f0(1,uVar9);
    return uVar6;
  }
  iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar3,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar22 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((uint)uVar22 != 1) {
    return (uint)uVar22;
  }
  if (iVar3 == 0) goto LAB_001aba6e;
  iVar18 = (int)register0x00000054 + -8;
  puVar19 = (undefined1 *)((int)register0x00000054 + -0xc);
  uVar6 = UIStateManager::FrGetCurrentPhase(iVar3,0);
  if (uVar6 != 0xc) {
    return uVar6;
  }
  iVar7 = *(int *)(iVar3 + 0x3c);
  if (iVar7 == 0) {
    uVar22 = func_0x00e899f0();
    iVar7 = (int)uVar22;
    uStack_10 = 0x22cbe9;
    if (cRam0141e864 == '\x01') {
      iVar14 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar14 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar14;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar14 = Lobby::GetInstance(0,0);
    if (iVar14 != 0) {
      Lobby::SetCurrentRoom(iVar14,(int)((ulonglong)uVar22 >> 0x20),0);
      uVar6 = UIStateManager::FrGetCurrentPhase(iVar7,0);
      if (uVar6 != 0xc) {
        return uVar6;
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar7 = *(int *)(iVar7 + 0x3c);
        if (iVar7 != 0) {
          unaff_lr = uStack_10;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar22 = func_0x00e899f0();
    iVar3 = (int)uVar22;
    uVar6 = (uint)bRam0141e868;
    if (uVar6 == 0) {
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar9;
      uVar6 = 1;
      bRam0141e868 = 1;
    }
    puVar2 = PTR_DAT_0127e7f0;
    iVar18 = *(int *)(iVar3 + 100);
    if ((int)((ulonglong)uVar22 >> 0x20) != iVar18) {
      return uVar6;
    }
    if (iVar18 != 0) {
      bVar1 = *(byte *)(iVar18 + 0x4c);
      iVar18 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127cb14;
      uVar6 = (uint)*(byte *)(*(int *)(iVar18 + 0x50) + 8);
      if (bVar1 != uVar6 || extraout_r2_01 != 9) {
        return uVar6;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar18 = GameApp::GetInstance(0,0);
      if (iVar18 != 0) {
        iVar18 = GameApp::GetNetworkManager(iVar18,0);
        *(int *)(iVar3 + 0x34) = iVar18;
        if (iVar18 != 0) {
          NetworkManager::CloseConnection(iVar18,0);
          if (*(int *)(iVar3 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar3 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar18 = GameApp::GetInstance(0,0);
        if (iVar18 != 0) {
          iVar18 = GameApp::GetNetworkManagerIAP(iVar18,0);
          if (iVar18 != 0) {
            NetworkManager::CloseConnection(iVar18,0);
            NetworkManager::set_IsDisplayErrorBox(iVar18,0,0);
          }
          if (*(int *)(iVar3 + 100) != 0) {
            func_0x00e97d5c(&uStack_40,0xd);
            (*(code *)*puStack_3c)(uStack_40);
            func_0x00e97d5c(&uStack_40,7,iVar3);
            (*(code *)*puStack_3c)(uStack_40);
            uVar6 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
            return uVar6;
          }
        }
      }
    }
LAB_0022cdee:
    iVar3 = func_0x00e899f0();
    pcVar11 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      cRam0141e86c = '\x01';
    }
    iVar18 = Res2DManager::GetInstance(0,0);
    if (iVar18 != 0) {
      Res2DManager::FreeUI(iVar18,0xe,1,0);
      iVar18 = Res2DManager::GetInstance(0,0);
      if (iVar18 != 0) {
        Res2DManager::FreeUI(iVar18,4,1,0);
        iVar18 = Res2DManager::GetInstance(0,0);
        if (iVar18 != 0) {
          Res2DManager::FreeUI(iVar18,5,1,0);
          iVar18 = Res2DManager::GetInstance(0,0);
          if (iVar18 != 0) {
            Res2DManager::FreeUI(iVar18,6,1,0);
            iVar18 = Res2DManager::GetInstance(0,0);
            if (iVar18 != 0) {
              Res2DManager::FreeUI(iVar18,7,1,0);
              iVar18 = Res2DManager::GetInstance(0,0);
              if (iVar18 != 0) {
                Res2DManager::FreeUI(iVar18,8,1,0);
                iVar18 = Res2DManager::GetInstance(0,0);
                if (iVar18 != 0) {
                  Res2DManager::FreeUI(iVar18,0x11,1,0);
                  iVar18 = Res2DManager::GetInstance(0,0);
                  if (iVar18 != 0) {
                    Res2DManager::FreeUI(iVar18,0x15,1,0);
                    iVar18 = Res2DManager::GetInstance(0,0);
                    if (iVar18 != 0) {
                      Res2DManager::FreeUI(iVar18,0x1b,1,0);
                      if (*(int *)(iVar3 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar3 + 0x24),0);
                        if (*(int *)(iVar3 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar3 + 0x24),0);
                          iVar18 = UnityEngine.Object::op_Inequality
                                             (0,*(undefined4 *)(iVar3 + 0x28),0,0);
                          if (iVar18 == 1) {
                            if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar3 + 0x28),0);
                            if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar3 + 0x28),0);
                          }
                          iVar18 = Res2DManager::GetInstance(0,0);
                          if (iVar18 != 0) {
                            pcVar11 = *(char **)(iVar18 + 0x1c);
                          }
                          if (iVar18 != 0 && pcVar11 != (char *)0x0) {
                            if (*(uint *)(pcVar11 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar9 = *(undefined4 *)(pcVar11 + 0x68);
                            iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar18,0);
                            if (iVar18 != 0) {
                              UIImage::AddObject(iVar18,uVar9,0,0);
                              UIImage::GetObjectRect(&uStack_74,iVar18,0);
                              UIImage::set_Rect(iVar18,uStack_74,uStack_70,uStack_6c);
                              UnityEngine.Color::get_black(&uStack_84,0,0);
                              UIImage::SetColor(iVar18,uStack_84,uStack_80,uStack_7c);
                              puVar2 = PTR_DAT_0127ccd8;
                              iVar7 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)puVar2;
                              }
                              uStack_88 = 0;
                              uStack_8c = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_8c,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar18,uStack_8c,uStack_88,0);
                              if (*(int *)(iVar3 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_64,6);
                                uVar6 = (*(code *)*puStack_60)(uStack_64,iVar18);
                                return uVar6;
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
    iVar3 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar9 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar9;
      uVar9 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar9;
      uVar9 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar9;
      uVar9 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar9;
      uVar9 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar9;
      cRam0141ea00 = '\x01';
    }
    puVar2 = PTR_DAT_0127f29c;
    iVar18 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar3 + 0x18) = **(undefined4 **)(iVar18 + 0x50);
    iVar18 = *(int *)puVar2;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar3 + 0x24) = **(undefined4 **)(iVar18 + 0x50);
    uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
    System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar3 + 0x28) = uVar9;
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar3 + 0x2c) = uVar9;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*pcRam014249f4)(iVar3);
    return uVar6;
  }
  iVar3 = unaff_r4;
  iVar18 = unaff_r7;
  puVar19 = (undefined1 *)register0x00000054;
ReadyGameMasterUI_HideNetLoading:
  *(undefined4 *)(puVar19 + -4) = unaff_lr;
  *(int *)(puVar19 + -8) = iVar18;
  if (*(int *)(iVar7 + 0x2c) != 0) {
    func_0x00e97d5c(puVar19 + -0x10,0xd);
    uVar6 = (*(code *)**(undefined4 **)(puVar19 + -0xc))(*(undefined4 *)(puVar19 + -0x10));
    return uVar6;
  }
  iVar18 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x14) = 0x20353f;
  *(undefined1 **)(puVar19 + -0x18) = puVar19 + -8;
  *(undefined4 *)(puVar19 + -0x1c) = unaff_r5;
  *(int *)(puVar19 + -0x20) = iVar3;
  if (cRam0141e55c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    iVar7 = *(int *)(iVar18 + 0x24);
    if (iVar7 != 0) {
      if (iVar3 == 1) {
        UIControl::set_Visible(iVar7,1,0);
        uVar6 = *(uint *)(iVar18 + 0x24);
        if (uVar6 != 0) {
          uVar8 = 1;
code_r0x000ee728:
          *(undefined1 *)(uVar6 + 0x21) = uVar8;
          return uVar6;
        }
      }
      else {
        UIControl::set_Visible(iVar7,0,0);
        uVar6 = *(uint *)(iVar18 + 0x24);
        if (uVar6 != 0) {
          uVar8 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x24) = 0x2035d9;
  *(undefined1 **)(puVar19 + -0x28) = puVar19 + -0x18;
  *(undefined **)(puVar19 + -0x2c) = unaff_r6;
  *(char **)(puVar19 + -0x30) = &cRam0141e55c;
  *(int *)(puVar19 + -0x34) = iVar18;
  *(undefined4 **)(puVar19 + -0x38) = unaff_r11;
  *(undefined4 *)(puVar19 + -0x3c) = unaff_r10;
  *(undefined4 **)(puVar19 + -0x40) = unaff_r8;
  *(undefined4 *)(puVar19 + -0x60) = uVar9;
  dVar20 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)(puVar19 + -0x44) = 0;
  *(undefined4 *)(puVar19 + -0x48) = 0;
  dVar21 = dVar20;
  if (*(char *)(*(int *)(puVar19 + -0x60) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
      iVar3 = GameMode::IsCoopMode(iVar3,0);
      if (iVar3 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = 0;
        System.DateTime::get_Now(puVar19 + -0x54,0,0);
        iVar18 = *(int *)(puVar19 + -0x60);
        unaff_r8 = (undefined4 *)(puVar19 + -0x88);
        uVar9 = *(undefined4 *)(iVar18 + 0x30);
        uVar10 = *(undefined4 *)(iVar18 + 0x34);
        unaff_r6 = *(undefined **)(iVar18 + 0x38);
        uVar12 = *(undefined4 *)(puVar19 + -0x4c);
        *(undefined4 *)(puVar19 + -0x8c) = uVar12;
        *unaff_r8 = uVar9;
        *(undefined4 *)(puVar19 + -0x84) = uVar10;
        *(undefined **)(puVar19 + -0x80) = unaff_r6;
        *(undefined4 *)(puVar19 + -0x7c) = 0;
        System.DateTime::op_Subtraction
                  (puVar19 + -0x5c,0,*(undefined4 *)(puVar19 + -0x54),
                   *(undefined4 *)(puVar19 + -0x50));
        *(undefined4 *)(puVar19 + -0x44) = *(undefined4 *)(puVar19 + -0x58);
        *(undefined4 *)(puVar19 + -0x48) = *(undefined4 *)(puVar19 + -0x5c);
        iVar18 = Res2DManager::GetInstance(0,0);
        if (iVar18 != 0) {
          iVar3 = *(int *)(iVar18 + 0x1c);
        }
        dVar21 = (double)CONCAT44(uVar12,iVar3);
        if (iVar18 == 0 || iVar3 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar3 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = *(undefined4 **)(iVar3 + 0x54);
        if (unaff_r8 != (undefined4 *)0x0) {
          dVar20 = (double)System.TimeSpan::get_TotalSeconds(puVar19 + -0x48,0);
          puVar2 = PTR_DAT_0127eeb4;
          iVar3 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               (0,(int)(longlong)dVar20,
                                *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18),0);
          iVar3 = *(int *)(*(int *)(puVar19 + -0x60) + 0x40);
          iVar18 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Convert::ToString(0,iVar18 - (int)unaff_r6,0);
          dVar21 = 0.0;
          if (iVar3 == 0) goto LAB_002039ae;
          *(undefined4 *)(puVar19 + -0x8c) = 0;
          UINumeric::SetNumeric(iVar3,unaff_r8,1,uVar9);
        }
        dVar20 = (double)System.TimeSpan::get_TotalSeconds(puVar19 + -0x48,0);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar3 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar21 <= dVar20) {
          ReadyGameMasterUI::StartGame(*(undefined4 *)(puVar19 + -0x60));
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = iPhoneInputMgr::MockTouches(0,0);
      *(int *)(puVar19 + -0x74) = iVar3;
      dVar21 = dVar20;
      if (iVar3 != 0) {
        unaff_r11 = (undefined4 *)(iVar3 + 0x2c);
        unaff_r8 = (undefined4 *)0x0;
        do {
          if ((int)*(undefined4 **)(iVar3 + 0xc) <= (int)unaff_r8) {
            return 0;
          }
          if (*(undefined4 **)(iVar3 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(*(int *)(puVar19 + -0x60) + 8);
          dVar21 = dVar20;
          if (iVar3 == 0) break;
          *(undefined4 *)(puVar19 + -100) = unaff_r11[-7];
          *(undefined4 *)(puVar19 + -0x68) = unaff_r11[-6];
          *(undefined4 *)(puVar19 + -0x6c) = unaff_r11[-5];
          unaff_r10 = unaff_r11[-4];
          unaff_r6 = (undefined *)unaff_r11[-1];
          uVar10 = unaff_r11[-2];
          pdVar17 = (double *)(unaff_r11 + -3);
          uVar9 = *(undefined4 *)pdVar17;
          dVar20 = *pdVar17;
          dVar21 = *pdVar17;
          *(undefined4 *)(puVar19 + -0x70) = *unaff_r11;
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
          if (iVar3 == 1) {
            iVar18 = *(int *)(*(int *)(puVar19 + -0x60) + 8);
            iVar3 = 0;
            if (iVar18 != 0) {
              iVar3 = *(int *)(iVar18 + 0x24);
            }
            if (iVar18 == 0 || iVar3 == 0) break;
            *(undefined4 *)(puVar19 + -0x8c) = unaff_r10;
            *(undefined4 *)(puVar19 + -0x88) = uVar9;
            *(undefined4 *)(puVar19 + -0x84) = uVar10;
            *(undefined **)(puVar19 + -0x80) = unaff_r6;
            *(undefined4 *)(puVar19 + -0x7c) = *(undefined4 *)(puVar19 + -0x70);
            *(undefined4 *)(puVar19 + -0x78) = 0;
            UIManager::HandleInput
                      (iVar3,*(undefined4 *)(puVar19 + -100),*(undefined4 *)(puVar19 + -0x68),
                       *(undefined4 *)(puVar19 + -0x6c));
          }
          iVar3 = *(int *)(puVar19 + -0x74);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)(puVar19 + -0x60) + 0xc) != '\0') {
      return 0;
    }
    iVar3 = ReadyGameMasterUI::Create(*(undefined4 *)(puVar19 + -0x60));
    puVar2 = PTR_DAT_0127cbe4;
    if (iVar3 != 1) {
      return 0;
    }
    *(undefined1 *)(*(int *)(puVar19 + -0x60) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 != 0) {
      uVar9 = Lobby::GetCurrentRoomID(iVar3,0);
      uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar10,uVar9,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      dVar21 = (double)CONCAT44(uVar9,uVar10);
      if ((iVar3 != 0) &&
         (iVar3 = GameApp::GetNetworkManager(iVar3,0), dVar21 = (double)CONCAT44(uVar9,uVar10),
         iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,uVar10,0);
        return 0;
      }
    }
  }
LAB_002039ae:
  uVar9 = (undefined4)((ulonglong)dVar21 >> 0x20);
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x90) = 0x2039b3;
  *(undefined1 **)(puVar19 + -0x94) = puVar19 + -0x28;
  *(undefined **)(puVar19 + -0x98) = unaff_r6;
  pdVar17 = (double *)(puVar19 + -0xa0);
  *pdVar17 = dVar21;
  *(undefined4 **)(puVar19 + -0xa4) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar18 = GameApp::GetInstance(0,0);
  if ((iVar18 == 0) || (iVar18 = GameApp::GetGameMode(iVar18,0), iVar18 == 0)) goto LAB_00203b4c;
  iVar18 = GameMode::IsCoopMode(iVar18,0);
  if (iVar18 == 1) {
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(uVar9,0);
    iVar18 = *(int *)puVar2;
    if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar18 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    iVar18 = GameApp::GetInstance(0,0);
    if ((iVar18 == 0) || (iVar18 = GameApp::GetNetworkManager(iVar18,0), iVar18 == 0)) {
LAB_00203b4c:
      iVar18 = func_0x00e899f0();
      *(undefined4 *)(puVar19 + -0xa8) = 0x203b51;
      *(undefined1 **)(puVar19 + -0xac) = puVar19 + -0x94;
      *(undefined **)(puVar19 + -0xb0) = unaff_r6;
      *(undefined4 *)(puVar19 + -0xb4) = uVar9;
      *(undefined **)(puVar19 + -0xb8) = puVar2;
      *(undefined4 **)(puVar19 + -0xbc) = unaff_r11;
      *(undefined4 *)(puVar19 + -0xc0) = unaff_r10;
      *(int *)(puVar19 + -0xc4) = iVar3;
      pcVar11 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar9 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar9;
      }
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        pcVar11 = *(char **)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && pcVar11 != (char *)0x0) {
        if (*(uint *)(pcVar11 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar6 = 0;
        if (*(int *)(pcVar11 + 0x28) != 0) {
          uVar6 = *(uint *)(iVar18 + 0x28);
        }
        if (*(int *)(pcVar11 + 0x28) == 0 || uVar6 == 0) {
          return uVar6;
        }
        uVar6 = UIControl::get_Visible(uVar6,0);
        if (uVar6 != 1) {
          return uVar6;
        }
        if (*(int *)(iVar18 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar18 + 0x28) + 0x50) == 0) {
            return 0;
          }
          iVar3 = func_0x001ce94c(*(undefined4 *)(iVar18 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          uVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
          if (uVar6 != 1) {
            return uVar6;
          }
          iVar7 = *(int *)(iVar18 + 0x28);
          if (iVar7 != 0) {
            iVar14 = 0;
            *(undefined **)(puVar19 + -0xd0) = PTR_DAT_0127c380;
            *(undefined **)(puVar19 + -0xd4) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar7 + 0x50) == 0) break;
              func_0x00e97d5c(puVar19 + -0xcc,0x14);
              uVar6 = (*(code *)**(undefined4 **)(puVar19 + -200))(*(undefined4 *)(puVar19 + -0xcc))
              ;
              if ((int)uVar6 <= iVar14) {
                return uVar6;
              }
              iVar5 = *(int *)(iVar18 + 0x28);
              iVar7 = extraout_r2_00;
              if (iVar5 != 0) {
                iVar7 = *(int *)(iVar5 + 0x50);
              }
              if (iVar5 == 0 || iVar7 == 0) break;
              func_0x00e97d5c(puVar19 + -0xcc,0x1f);
              iVar7 = (*(code *)**(undefined4 **)(puVar19 + -200))
                                (*(undefined4 *)(puVar19 + -0xcc),iVar14);
              if (iVar7 == 0) break;
              iVar5 = *(int *)(iVar7 + 0x44);
              if (((*(byte *)(**(int **)(puVar19 + -0xd0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)(puVar19 + -0xd0) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar5 == 0) break;
              iVar5 = System.String::Equals
                                (iVar5,**(undefined4 **)(**(int **)(puVar19 + -0xd0) + 0x50),0);
              if (iVar5 == 0) {
                iVar5 = 0;
                if (iVar3 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x68);
                }
                if (iVar3 == 0 || iVar5 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar5,3,0);
                uVar15 = *(undefined4 *)(iVar7 + 0x44);
                uVar9 = *(undefined4 *)(iVar7 + 0x48);
                uVar10 = *(undefined4 *)(iVar7 + 0x4c);
                uVar12 = *(undefined4 *)(iVar7 + 0x50);
                uVar16 = *(undefined4 *)(iVar7 + 0x54);
                uVar13 = *(undefined4 *)(iVar3 + 0x68);
                if (((*(byte *)(**(int **)(puVar19 + -0xd4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)(puVar19 + -0xd4) + 0x60) == 0)) {
                  *(undefined4 *)(puVar19 + -0xe4) = uVar13;
                  *(undefined4 *)(puVar19 + -0xd8) = uVar9;
                  *(undefined4 *)(puVar19 + -0xdc) = uVar10;
                  *(undefined4 *)(puVar19 + -0xe0) = uVar12;
                  func_0x00e97f1c();
                  uVar13 = *(undefined4 *)(puVar19 + -0xe4);
                  uVar12 = *(undefined4 *)(puVar19 + -0xe0);
                  uVar10 = *(undefined4 *)(puVar19 + -0xdc);
                  uVar9 = *(undefined4 *)(puVar19 + -0xd8);
                }
                *(undefined4 *)(puVar19 + -0xf4) = uVar16;
                *(undefined4 *)(puVar19 + -0xf0) = uVar15;
                *(undefined4 *)(puVar19 + -0xec) = uVar13;
                *(undefined4 *)(puVar19 + -0xe8) = 0;
                UnityEngine.GUI::Label(0,uVar9,uVar10,uVar12);
              }
              iVar7 = *(int *)(iVar18 + 0x28);
              iVar14 = iVar14 + 1;
            } while (iVar7 != 0);
          }
        }
      }
      uVar6 = func_0x00e899f0();
      return uVar6;
    }
    NetworkManager::SendRequest(iVar18,uVar9,0);
    puVar4 = *(undefined **)(iVar3 + 0x2c);
    if (puVar4 == (undefined *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar18 = GameApp::GetInstance(0,0);
    if ((iVar18 == 0) || (iVar18 = GameApp::GetGameMode(iVar18,0), iVar18 == 0)) goto LAB_00203b4c;
    unaff_r6 = (undefined *)GameMode::IsTeamMode(iVar18,0);
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(uVar9,0);
    iVar18 = *(int *)puVar2;
    uVar6 = 0xffff;
    uVar23 = (ulonglong)CONCAT24(*(ushort *)(iVar18 + 0xac),iVar18) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar18 = (int)uVar23;
      if (((uint)(uVar23 >> 0x20) & uVar6) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar18 = GameApp::GetInstance(0,0);
    if ((iVar18 == 0) || (iVar18 = GameApp::GetNetworkManager(iVar18,0), iVar18 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar18,uVar9,0);
    puVar4 = *(undefined **)(iVar3 + 0x2c);
    if (puVar4 == (undefined *)0x0) {
      uVar23 = func_0x00e899f0();
      uVar6 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  uVar9 = *(undefined4 *)(puVar19 + -0xa4);
  *(undefined4 *)(puVar19 + -0x90) = *(undefined4 *)(puVar19 + -0x90);
  *(undefined4 *)(puVar19 + -0x94) = *(undefined4 *)(puVar19 + -0x94);
  *(undefined4 *)(puVar19 + -0x98) = *(undefined4 *)(puVar19 + -0x98);
  *(undefined4 *)(puVar19 + -0x9c) = *(undefined4 *)(puVar19 + -0x9c);
  *(undefined4 *)pdVar17 = *(undefined4 *)pdVar17;
  if (cRam0141e4a8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141e4a8 = '\x01';
  }
  *(undefined4 *)(puVar4 + 0x60) = 0xf;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(puVar19 + -0xac,0,0);
  uVar22 = *(undefined8 *)(puVar19 + -0xac);
  *(undefined4 *)(puVar4 + 0x5c) = *(undefined4 *)(puVar19 + -0xa4);
  *(undefined8 *)(puVar4 + 0x54) = uVar22;
  iVar18 = *(int *)(puVar4 + 0x3c);
  iVar3 = 0;
  if (iVar18 != 0) {
    iVar3 = *(int *)(iVar18 + 0x24);
  }
  if (iVar18 != 0 && iVar3 != 0) {
    UIManager::SetEnable(iVar3,0,0);
    UIControl::set_Visible(puVar4,1,0);
    UIControl::set_Enable(puVar4,1,0);
    uVar6 = UIPanelX::Show(puVar4,0);
    return uVar6;
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0xb0) = 0x1e527f;
  *(undefined1 **)(puVar19 + -0xb4) = puVar19 + -0x94;
  *(char **)(puVar19 + -0xb8) = &cRam0141e4a8;
  *(undefined4 *)(puVar19 + -0xbc) = 0xf;
  *(undefined **)(puVar19 + -0xc0) = puVar4;
  *(undefined4 **)(puVar19 + -0xc4) = unaff_r11;
  *(undefined4 *)(puVar19 + -200) = unaff_r10;
  *(undefined4 *)(puVar19 + -0xcc) = uVar9;
  pcVar11 = &cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar9;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar18 = GameApp::GetInstance(0,0);
  if (iVar18 != 0) {
    pcVar11 = (char *)GameApp::GetNetworkManagerIAP(iVar18,0);
    if (pcVar11 != (char *)0x0) {
      NetworkManager::ProcessReceivedPackets(pcVar11,0);
    }
    puVar4 = PTR_DAT_0127e7d4;
    iVar18 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar4;
    }
    if ((*(char *)(*(int *)(iVar18 + 0x50) + 0x1c) != '\0') && (pcVar11 != (char *)0x0)) {
      IAPUI::UpdatePrice(iVar3);
    }
    UIPanelX::Update(iVar3,0);
    iVar18 = Res2DManager::GetInstance(0,0);
    if (iVar18 != 0) {
      pcVar11 = *(char **)(iVar18 + 0x1c);
    }
    if (iVar18 != 0 && pcVar11 != (char *)0x0) {
      if (*(uint *)(pcVar11 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar18 = *(int *)puVar2;
      uVar9 = *(undefined4 *)(pcVar11 + 0x54);
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar18 = GameApp::GetInstance(0,0);
      if ((iVar18 != 0) && (iVar18 = GameApp::GetUserState(iVar18,0), iVar18 != 0)) {
        uVar10 = UserState::GetMithril(iVar18,0);
        iVar18 = GameApp::GetInstance(0,0);
        if ((iVar18 != 0) && (iVar18 = GameApp::GetUserState(iVar18,0), iVar18 != 0)) {
          uVar12 = UserState::GetCash(iVar18,0);
          iVar18 = *(int *)(iVar3 + 0x74);
          if (iVar18 != 0) {
            *(undefined4 *)(puVar19 + -0xd0) = uVar12;
            uVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar19 + -0xd0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar12,0);
            uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar12,0);
            *(undefined4 *)(puVar19 + -0xd8) = 0;
            UINumeric::SetNumeric(iVar18,uVar9,1,uVar12);
          }
          iVar18 = *(int *)(iVar3 + 0x70);
          if (iVar18 != 0) {
            *(undefined4 *)(puVar19 + -0xd4) = uVar10;
            uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar19 + -0xd4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar10 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar10,0);
            uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar10,0);
            *(undefined4 *)(puVar19 + -0xd8) = 0;
            UINumeric::SetNumeric(iVar18,uVar9,1,uVar10);
          }
          uVar6 = IAPUI::GetPurchaseStatus(iVar3);
          return uVar6;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0xdc) = 0x1e554b;
  *(undefined1 **)(puVar19 + -0xe0) = puVar19 + -0xb4;
  *(undefined **)(puVar19 + -0xe4) = puVar2;
  *(char **)(puVar19 + -0xe8) = pcVar11;
  *(undefined **)(puVar19 + -0xec) = puVar4;
  pcVar11 = &cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar18 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar18 + 0x50) + 0x18) == 9) {
    return 9;
  }
  iVar18 = IAP::purchaseStatus(0,0,0);
  if (iVar18 == 0) {
    return 0;
  }
  if (iVar18 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar18 = GameApp::GetInstance(0,0);
    if (iVar18 == 0) goto LAB_001e569c;
    pcVar11 = (char *)GameApp::GetUserState(iVar18,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar11 == (char *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pcVar11,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar3 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(puVar19 + -0xf4,0xd);
    (*(code *)**(undefined4 **)(puVar19 + -0xf0))(*(undefined4 *)(puVar19 + -0xf4));
    if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_001e569c;
    iVar18 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x24);
    if (iVar18 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar18 = *(int *)puVar2;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar3 + 0x78) != 0) {
    func_0x00e97d5c(puVar19 + -0xf4,0xd);
    (*(code *)**(undefined4 **)(puVar19 + -0xf0))(*(undefined4 *)(puVar19 + -0xf4));
    iVar7 = *(int *)(iVar3 + 0x3c);
    iVar18 = 0;
    if (iVar7 != 0) {
      iVar18 = *(int *)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && iVar18 != 0) {
LAB_001e5690:
      uVar6 = UIManager::SetEnable(iVar18,0,0);
      return uVar6;
    }
  }
LAB_001e569c:
  uVar22 = func_0x00e899f0();
  iVar18 = (int)uVar22;
  *(undefined4 *)(puVar19 + -0xf8) = 0x1e56a1;
  *(undefined1 **)(puVar19 + -0xfc) = puVar19 + -0xe0;
  *(undefined **)(puVar19 + -0x100) = puVar2;
  *(char **)(puVar19 + -0x104) = pcVar11;
  *(int *)(puVar19 + -0x108) = iVar3;
  uVar6 = System.Object::_ctor(iVar18,0);
  *(int *)(iVar18 + 8) = (int)((ulonglong)uVar22 >> 0x20);
  *(undefined1 *)(iVar18 + 0x10) = 0;
  return uVar6;
}



// void ChangeSeatResponse__ProcessRobotLogic (ChangeSeatResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a7a74

void ChangeSeatResponse::ProcessRobotLogic(void)

{
  return;
}



