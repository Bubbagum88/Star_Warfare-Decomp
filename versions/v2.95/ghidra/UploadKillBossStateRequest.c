// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadKillBossStateRequest___ctor (UploadKillBossStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a75e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadKillBossStateRequest::_ctor
               (UploadKillBossStateRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}



// System_Byte_array* UploadKillBossStateRequest__GetBytes (UploadKillBossStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1a75f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadKillBossStateRequest::GetBytes(UploadKillBossStateRequest *__this,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *__this_00;
  int iVar4;
  BytesBuffer *__this_01;
  void *pvVar5;
  void *extraout_r0;
  int extraout_r2;
  void *method_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  System_DateTime __this_02;
  System_DateTime SStack_34;
  longlong lStack_28;
  int iStack_20;
  
  if (cRam0141deb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141deb4 = '\x01';
  }
  lStack_28 = 0;
  iStack_20 = 0;
  if (__this->userState != (UserState *)0x0) {
    UserState::GetSoloSuccBossTime(&SStack_34,__this->userState,(void *)0x0);
    iStack_20 = SStack_34.kind;
    lStack_28 = SStack_34.ticks._ticks;
    SVar1._ticks._4_4_ = 0;
    SVar1._ticks._0_4_ = &lStack_28;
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
      iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x6c);
      iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x70);
      iVar4 = System.String::get_Length(__this_00,(void *)0x0);
      uVar6 = iVar4 + iVar7 + iVar8 * 2 + 0xd;
      __this_01 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(__this_01,(uVar6 & 0xff) + 2,(void *)0x0);
      if (__this_01 != (BytesBuffer *)0x0) {
        BytesBuffer::AddByte(__this_01,0x18,(void *)0x0);
        BytesBuffer::AddByte(__this_01,(byte)uVar6,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::WriteBossDate(__this->userState,__this_01,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::WriteBossKillTime(__this->userState,__this_01,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::WriteBossDropMithrilTime(__this->userState,__this_01,(void *)0x0);
              if (__this->userState != (UserState *)0x0) {
                UserState::WriteSuccSoloBoss(__this->userState,__this_01,(void *)0x0);
                if (__this->userState != (UserState *)0x0) {
                  UserState::WriteSuccCoopBoss(__this->userState,__this_01,(void *)0x0);
                  if (__this->userState != (UserState *)0x0) {
                    UserState::WriteSuccCoopBossGetMithril(__this->userState,__this_01,(void *)0x0);
                    if (__this->userState != (UserState *)0x0) {
                      UserState::WriteSoloSuccBossTime(__this->userState,__this_01,(void *)0x0);
                      pvVar5 = BytesBuffer::GetBytes(__this_01,(void *)0x0);
                      return pvVar5;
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
  uVar9 = func_0x00e899f0();
  Request::_ctor((Request *)uVar9,(void *)0x0);
  ((Request *)uVar9)[1].klass = (void *)((ulonglong)uVar9 >> 0x20);
  return extraout_r0;
}



