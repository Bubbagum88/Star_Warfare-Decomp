// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UploadKillBossStateRequest___ctor (UploadKillBossStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a75e4

void UploadKillBossStateRequest::_ctor(int param_1,undefined4 param_2)

{
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* UploadKillBossStateRequest__GetBytes (UploadKillBossStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1a75f8

void UploadKillBossStateRequest::GetBytes(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  if (cRam0141deb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141deb4 = '\x01';
  }
  uStack_28 = 0;
  uStack_20 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    UserState::GetSoloSuccBossTime(&uStack_34,*(int *)(param_1 + 8),0);
    uStack_20 = uStack_2c;
    uStack_28 = uStack_34;
    iVar3 = System.DateTime::ToShortDateString(&uStack_28,0);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != 0) {
      iVar6 = *(int *)(*(int *)(iVar4 + 0x50) + 0x6c);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x70);
      iVar3 = System.String::get_Length(iVar3,0);
      uVar5 = iVar3 + iVar6 + iVar4 * 2 + 0xd;
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(iVar3,(uVar5 & 0xff) + 2,0);
      if (iVar3 != 0) {
        BytesBuffer::AddByte(iVar3,0x18,0);
        BytesBuffer::AddByte(iVar3,uVar5 & 0xff,0);
        if (*(int *)(param_1 + 8) != 0) {
          UserState::WriteBossDate(*(int *)(param_1 + 8),iVar3,0);
          if (*(int *)(param_1 + 8) != 0) {
            UserState::WriteBossKillTime(*(int *)(param_1 + 8),iVar3,0);
            if (*(int *)(param_1 + 8) != 0) {
              UserState::WriteBossDropMithrilTime(*(int *)(param_1 + 8),iVar3,0);
              if (*(int *)(param_1 + 8) != 0) {
                UserState::WriteSuccSoloBoss(*(int *)(param_1 + 8),iVar3,0);
                if (*(int *)(param_1 + 8) != 0) {
                  UserState::WriteSuccCoopBoss(*(int *)(param_1 + 8),iVar3,0);
                  if (*(int *)(param_1 + 8) != 0) {
                    UserState::WriteSuccCoopBossGetMithril(*(int *)(param_1 + 8),iVar3,0);
                    if (*(int *)(param_1 + 8) != 0) {
                      UserState::WriteSoloSuccBossTime(*(int *)(param_1 + 8),iVar3,0);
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
  uVar7 = func_0x00e899f0();
  Request::_ctor((int)uVar7,0);
  *(int *)((int)uVar7 + 8) = (int)((ulonglong)uVar7 >> 0x20);
  return;
}



