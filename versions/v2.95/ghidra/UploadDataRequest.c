// UploadDataRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadDataRequest___ctor (UploadDataRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a7244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadDataRequest::_ctor(UploadDataRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}



// System_Byte_array* UploadDataRequest__GetBytes (UploadDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1a7258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadDataRequest::GetBytes(UploadDataRequest *__this,void *method)

{
  byte b;
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  BytesBuffer *__this_00;
  void *extraout_r0;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int extraout_r2;
  void *method_00;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  System_DateTime __this_01;
  byte abStack_3c [4];
  System_DateTime SStack_38;
  longlong lStack_2c;
  int iStack_24;
  
  if (cRam0141deb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    uVar3 = func_0x00e8f1d0(0x444);
    cRam0141deb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea80 = uVar3;
  }
  lStack_2c = 0;
  iStack_24 = 0;
  if (__this->userState != (UserState *)0x0) {
    UserState::GetSoloSuccBossTime(&SStack_38,__this->userState,(void *)0x0);
    iStack_24 = SStack_38.kind;
    lStack_2c = SStack_38.ticks._ticks;
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &lStack_2c;
    __this_01.kind = extraout_r2;
    __this_01.ticks._ticks = SVar1._ticks;
    pSVar4 = System.DateTime::ToShortDateString(__this_01,method_00);
    puVar2 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (pSVar4 != (System_String *)0x0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      iVar8 = *(int *)(iVar5 + 8);
      iVar9 = *(int *)(iVar5 + 4);
      iVar10 = *(int *)(iVar5 + 0x38);
      iVar14 = *(int *)(iVar5 + 0xc);
      iVar13 = *(int *)(iVar5 + 0x3c);
      iVar16 = *(int *)(iVar5 + 0x40);
      iVar17 = *(int *)(iVar5 + 0x44);
      iVar11 = *(int *)(iVar5 + 0x34);
      iVar12 = *(int *)(iVar5 + 0x6c);
      iVar5 = *(int *)(iVar5 + 0x70);
      iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
      uVar15 = iVar6 + iVar12 + iVar14 + iVar17 + iVar16 + iVar13 + iVar10 + iVar11 + iVar8 + iVar9
               + iVar5 * 2 + 0x56;
      b = (byte)uVar15;
      abStack_3c[0] = b;
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_3c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea80,pvVar7,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(__this_00,(uVar15 & 0xff) + 2,(void *)0x0);
      if (__this_00 != (BytesBuffer *)0x0) {
        BytesBuffer::AddByte(__this_00,0xf,(void *)0x0);
        BytesBuffer::AddByte(__this_00,b,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::WriteCash(__this->userState,__this_00,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::WriteMithril(__this->userState,__this_00,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::WriteBagMaxNum(__this->userState,__this_00,(void *)0x0);
              if (__this->userState != (UserState *)0x0) {
                UserState::WriteEnergy(__this->userState,__this_00,(void *)0x0);
                if (__this->userState != (UserState *)0x0) {
                  UserState::WriteExp(__this->userState,__this_00,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    UserState::WriteSaveNum(__this->userState,__this_00,(void *)0x0);
                    if (__this->userState != (UserState *)0x0) {
                      UserState::WriteLevelId(__this->userState,__this_00,(void *)0x0);
                      if (__this->userState != (UserState *)0x0) {
                        UserState::WriteBossDate(__this->userState,__this_00,(void *)0x0);
                        if (__this->userState != (UserState *)0x0) {
                          UserState::WriteBossKillTime(__this->userState,__this_00,(void *)0x0);
                          if (__this->userState != (UserState *)0x0) {
                            UserState::WriteBossDropMithrilTime
                                      (__this->userState,__this_00,(void *)0x0);
                            if (__this->userState != (UserState *)0x0) {
                              UserState::WriteTwitter(__this->userState,__this_00,(void *)0x0);
                              if (__this->userState != (UserState *)0x0) {
                                UserState::WriteFacebook(__this->userState,__this_00,(void *)0x0);
                                if (__this->userState != (UserState *)0x0) {
                                  UserState::WriteRewardStatus
                                            (__this->userState,__this_00,(void *)0x0);
                                  if (__this->userState != (UserState *)0x0) {
                                    UserState::WriteBagPositionBuffer
                                              (__this->userState,__this_00,(void *)0x0);
                                    if (__this->userState != (UserState *)0x0) {
                                      UserState::WriteArmorState
                                                (__this->userState,__this_00,(void *)0x0);
                                      if (__this->userState != (UserState *)0x0) {
                                        UserState::WriteWeaponOwnState
                                                  (__this->userState,__this_00,(void *)0x0);
                                        if (__this->userState != (UserState *)0x0) {
                                          UserState::WriteArmorOwnStateHead
                                                    (__this->userState,__this_00,(void *)0x0);
                                          if (__this->userState != (UserState *)0x0) {
                                            UserState::WriteArmorOwnStateBody
                                                      (__this->userState,__this_00,(void *)0x0);
                                            if (__this->userState != (UserState *)0x0) {
                                              UserState::WriteArmorOwnStateArm
                                                        (__this->userState,__this_00,(void *)0x0);
                                              if (__this->userState != (UserState *)0x0) {
                                                UserState::WriteArmorOwnStateFoot
                                                          (__this->userState,__this_00,(void *)0x0);
                                                if (__this->userState != (UserState *)0x0) {
                                                  UserState::WriteArmorOwnStateBag
                                                            (__this->userState,__this_00,(void *)0x0
                                                            );
                                                  if (__this->userState != (UserState *)0x0) {
                                                    UserState::WritePropsOwnNum
                                                              (__this->userState,__this_00,
                                                               (void *)0x0);
                                                    if (__this->userState != (UserState *)0x0) {
                                                      UserState::WriteSuccSoloBoss
                                                                (__this->userState,__this_00,
                                                                 (void *)0x0);
                                                      if (__this->userState != (UserState *)0x0) {
                                                        UserState::WriteSuccCoopBoss
                                                                  (__this->userState,__this_00,
                                                                   (void *)0x0);
                                                        if (__this->userState != (UserState *)0x0) {
                                                          UserState::WriteSuccCoopBossGetMithril
                                                                    (__this->userState,__this_00,
                                                                     (void *)0x0);
                                                          if (__this->userState != (UserState *)0x0)
                                                          {
                                                            UserState::WriteSoloSuccBossTime
                                                                      (__this->userState,__this_00,
                                                                       (void *)0x0);
                                                            pvVar7 = BytesBuffer::GetBytes
                                                                               (__this_00,
                                                                                (void *)0x0);
                                                            return pvVar7;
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
  }
  uVar18 = func_0x00e899f0();
  Request::_ctor((Request *)uVar18,(void *)0x0);
  ((Request *)uVar18)[1].klass = (void *)((ulonglong)uVar18 >> 0x20);
  return extraout_r0;
}



