// UploadArmorAndBagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UploadArmorAndBagRequest___ctor (UploadArmorAndBagRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a6eb8

void UploadArmorAndBagRequest::_ctor(int param_1,undefined4 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* UploadArmorAndBagRequest__GetBytes (UploadArmorAndBagRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6ecc

void UploadArmorAndBagRequest::GetBytes(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141dea8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141dea8 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    UserState::GetSoloSuccBossTime(&uStack_38,*(int *)(param_1 + 8),0);
    uStack_24 = uStack_30;
    uStack_2c = uStack_38;
    iVar3 = System.DateTime::ToShortDateString(&uStack_2c,0);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      iVar5 = *(int *)(iVar4 + 8);
      iVar6 = *(int *)(iVar4 + 4);
      iVar7 = *(int *)(iVar4 + 0x38);
      iVar8 = *(int *)(iVar4 + 0x34);
      iVar11 = *(int *)(iVar4 + 0xc);
      iVar12 = *(int *)(iVar4 + 0x3c);
      iVar10 = *(int *)(iVar4 + 0x40);
      iVar14 = *(int *)(iVar4 + 0x44);
      iVar9 = *(int *)(iVar4 + 0x6c);
      iVar4 = *(int *)(iVar4 + 0x70);
      iVar3 = System.String::get_Length(iVar3,0);
      uVar13 = iVar3 + iVar7 + iVar9 + iVar11 + iVar14 + iVar10 + iVar12 + iVar8 + iVar5 + iVar6 +
               iVar4 * 2 + 0x52;
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(iVar3,(uVar13 & 0xff) + 2,0);
      if (iVar3 != 0) {
        BytesBuffer::AddByte(iVar3,0x11,0);
        BytesBuffer::AddByte(iVar3,uVar13 & 0xff,0);
        if (*(int *)(param_1 + 8) != 0) {
          UserState::WriteCash(*(int *)(param_1 + 8),iVar3,0);
          if (*(int *)(param_1 + 8) != 0) {
            UserState::WriteBagMaxNum(*(int *)(param_1 + 8),iVar3,0);
            if (*(int *)(param_1 + 8) != 0) {
              UserState::WriteEnergy(*(int *)(param_1 + 8),iVar3,0);
              if (*(int *)(param_1 + 8) != 0) {
                UserState::WriteExp(*(int *)(param_1 + 8),iVar3,0);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::WriteSaveNum(*(int *)(param_1 + 8),iVar3,0);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::WriteLevelId(*(int *)(param_1 + 8),iVar3,0);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::WriteBossDate(*(int *)(param_1 + 8),iVar3,0);
                      if (*(int *)(param_1 + 8) != 0) {
                        UserState::WriteBossKillTime(*(int *)(param_1 + 8),iVar3,0);
                        if (*(int *)(param_1 + 8) != 0) {
                          UserState::WriteBossDropMithrilTime(*(int *)(param_1 + 8),iVar3,0);
                          if (*(int *)(param_1 + 8) != 0) {
                            UserState::WriteTwitter(*(int *)(param_1 + 8),iVar3,0);
                            if (*(int *)(param_1 + 8) != 0) {
                              UserState::WriteFacebook(*(int *)(param_1 + 8),iVar3,0);
                              if (*(int *)(param_1 + 8) != 0) {
                                UserState::WriteRewardStatus(*(int *)(param_1 + 8),iVar3,0);
                                if (*(int *)(param_1 + 8) != 0) {
                                  UserState::WriteBagPositionBuffer(*(int *)(param_1 + 8),iVar3,0);
                                  if (*(int *)(param_1 + 8) != 0) {
                                    UserState::WriteArmorState(*(int *)(param_1 + 8),iVar3,0);
                                    if (*(int *)(param_1 + 8) != 0) {
                                      UserState::WriteWeaponOwnState(*(int *)(param_1 + 8),iVar3,0);
                                      if (*(int *)(param_1 + 8) != 0) {
                                        UserState::WriteArmorOwnStateHead
                                                  (*(int *)(param_1 + 8),iVar3,0);
                                        if (*(int *)(param_1 + 8) != 0) {
                                          UserState::WriteArmorOwnStateBody
                                                    (*(int *)(param_1 + 8),iVar3,0);
                                          if (*(int *)(param_1 + 8) != 0) {
                                            UserState::WriteArmorOwnStateArm
                                                      (*(int *)(param_1 + 8),iVar3,0);
                                            if (*(int *)(param_1 + 8) != 0) {
                                              UserState::WriteArmorOwnStateFoot
                                                        (*(int *)(param_1 + 8),iVar3,0);
                                              if (*(int *)(param_1 + 8) != 0) {
                                                UserState::WriteArmorOwnStateBag
                                                          (*(int *)(param_1 + 8),iVar3,0);
                                                if (*(int *)(param_1 + 8) != 0) {
                                                  UserState::WritePropsOwnNum
                                                            (*(int *)(param_1 + 8),iVar3,0);
                                                  if (*(int *)(param_1 + 8) != 0) {
                                                    UserState::WriteSuccSoloBoss
                                                              (*(int *)(param_1 + 8),iVar3,0);
                                                    if (*(int *)(param_1 + 8) != 0) {
                                                      UserState::WriteSuccCoopBoss
                                                                (*(int *)(param_1 + 8),iVar3,0);
                                                      if (*(int *)(param_1 + 8) != 0) {
                                                        UserState::WriteSuccCoopBossGetMithril
                                                                  (*(int *)(param_1 + 8),iVar3,0);
                                                        if (*(int *)(param_1 + 8) != 0) {
                                                          UserState::WriteSoloSuccBossTime
                                                                    (*(int *)(param_1 + 8),iVar3,0);
                                                          BytesBuffer::GetBytes(iVar3,0);
                                                          return;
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
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  Request::_ctor((int)uVar15,0);
  *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}



