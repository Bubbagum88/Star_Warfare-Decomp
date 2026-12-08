// UploadArmorAndBagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadArmorAndBagRequest___ctor (UploadArmorAndBagRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a6eb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadArmorAndBagRequest::_ctor
               (UploadArmorAndBagRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}



// System_Byte_array* UploadArmorAndBagRequest__GetBytes (UploadArmorAndBagRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadArmorAndBagRequest::GetBytes(UploadArmorAndBagRequest *__this,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *__this_00;
  int iVar4;
  int iVar5;
  BytesBuffer *__this_01;
  void *pvVar6;
  void *extraout_r0;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r2;
  void *method_00;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  System_DateTime __this_02;
  System_DateTime SStack_38;
  longlong lStack_2c;
  int iStack_24;
  
  if (cRam0141dea8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141dea8 = '\x01';
  }
  lStack_2c = 0;
  iStack_24 = 0;
  if (__this->userState != (UserState *)0x0) {
    UserState::GetSoloSuccBossTime(&SStack_38,__this->userState,(void *)0x0);
    iStack_24 = SStack_38.kind;
    lStack_2c = SStack_38.ticks._ticks;
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &lStack_2c;
    __this_02.kind = extraout_r2;
    __this_02.ticks._ticks = SVar1._ticks;
    __this_00 = System.DateTime::ToShortDateString(__this_02,method_00);
    puVar2 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    if (__this_00 != (System_String *)0x0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      iVar7 = *(int *)(iVar4 + 8);
      iVar8 = *(int *)(iVar4 + 4);
      iVar9 = *(int *)(iVar4 + 0x38);
      iVar10 = *(int *)(iVar4 + 0x34);
      iVar13 = *(int *)(iVar4 + 0xc);
      iVar14 = *(int *)(iVar4 + 0x3c);
      iVar12 = *(int *)(iVar4 + 0x40);
      iVar16 = *(int *)(iVar4 + 0x44);
      iVar11 = *(int *)(iVar4 + 0x6c);
      iVar4 = *(int *)(iVar4 + 0x70);
      iVar5 = System.String::get_Length(__this_00,(void *)0x0);
      uVar15 = iVar5 + iVar9 + iVar11 + iVar13 + iVar16 + iVar12 + iVar14 + iVar10 + iVar7 + iVar8 +
               iVar4 * 2 + 0x52;
      __this_01 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(__this_01,(uVar15 & 0xff) + 2,(void *)0x0);
      if (__this_01 != (BytesBuffer *)0x0) {
        BytesBuffer::AddByte(__this_01,0x11,(void *)0x0);
        BytesBuffer::AddByte(__this_01,(byte)uVar15,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::WriteCash(__this->userState,__this_01,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::WriteBagMaxNum(__this->userState,__this_01,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::WriteEnergy(__this->userState,__this_01,(void *)0x0);
              if (__this->userState != (UserState *)0x0) {
                UserState::WriteExp(__this->userState,__this_01,(void *)0x0);
                if (__this->userState != (UserState *)0x0) {
                  UserState::WriteSaveNum(__this->userState,__this_01,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    UserState::WriteLevelId(__this->userState,__this_01,(void *)0x0);
                    if (__this->userState != (UserState *)0x0) {
                      UserState::WriteBossDate(__this->userState,__this_01,(void *)0x0);
                      if (__this->userState != (UserState *)0x0) {
                        UserState::WriteBossKillTime(__this->userState,__this_01,(void *)0x0);
                        if (__this->userState != (UserState *)0x0) {
                          UserState::WriteBossDropMithrilTime
                                    (__this->userState,__this_01,(void *)0x0);
                          if (__this->userState != (UserState *)0x0) {
                            UserState::WriteTwitter(__this->userState,__this_01,(void *)0x0);
                            if (__this->userState != (UserState *)0x0) {
                              UserState::WriteFacebook(__this->userState,__this_01,(void *)0x0);
                              if (__this->userState != (UserState *)0x0) {
                                UserState::WriteRewardStatus
                                          (__this->userState,__this_01,(void *)0x0);
                                if (__this->userState != (UserState *)0x0) {
                                  UserState::WriteBagPositionBuffer
                                            (__this->userState,__this_01,(void *)0x0);
                                  if (__this->userState != (UserState *)0x0) {
                                    UserState::WriteArmorState
                                              (__this->userState,__this_01,(void *)0x0);
                                    if (__this->userState != (UserState *)0x0) {
                                      UserState::WriteWeaponOwnState
                                                (__this->userState,__this_01,(void *)0x0);
                                      if (__this->userState != (UserState *)0x0) {
                                        UserState::WriteArmorOwnStateHead
                                                  (__this->userState,__this_01,(void *)0x0);
                                        if (__this->userState != (UserState *)0x0) {
                                          UserState::WriteArmorOwnStateBody
                                                    (__this->userState,__this_01,(void *)0x0);
                                          if (__this->userState != (UserState *)0x0) {
                                            UserState::WriteArmorOwnStateArm
                                                      (__this->userState,__this_01,(void *)0x0);
                                            if (__this->userState != (UserState *)0x0) {
                                              UserState::WriteArmorOwnStateFoot
                                                        (__this->userState,__this_01,(void *)0x0);
                                              if (__this->userState != (UserState *)0x0) {
                                                UserState::WriteArmorOwnStateBag
                                                          (__this->userState,__this_01,(void *)0x0);
                                                if (__this->userState != (UserState *)0x0) {
                                                  UserState::WritePropsOwnNum
                                                            (__this->userState,__this_01,(void *)0x0
                                                            );
                                                  if (__this->userState != (UserState *)0x0) {
                                                    UserState::WriteSuccSoloBoss
                                                              (__this->userState,__this_01,
                                                               (void *)0x0);
                                                    if (__this->userState != (UserState *)0x0) {
                                                      UserState::WriteSuccCoopBoss
                                                                (__this->userState,__this_01,
                                                                 (void *)0x0);
                                                      if (__this->userState != (UserState *)0x0) {
                                                        UserState::WriteSuccCoopBossGetMithril
                                                                  (__this->userState,__this_01,
                                                                   (void *)0x0);
                                                        if (__this->userState != (UserState *)0x0) {
                                                          UserState::WriteSoloSuccBossTime
                                                                    (__this->userState,__this_01,
                                                                     (void *)0x0);
                                                          pvVar6 = BytesBuffer::GetBytes
                                                                             (__this_01,(void *)0x0)
                                                          ;
                                                          return pvVar6;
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
  uVar17 = func_0x00e899f0();
  Request::_ctor((Request *)uVar17,(void *)0x0);
  ((Request *)uVar17)[1].klass = (void *)((ulonglong)uVar17 >> 0x20);
  return extraout_r0;
}



