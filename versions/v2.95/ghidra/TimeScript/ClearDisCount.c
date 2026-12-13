// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ClearDisCount(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e288 == '\0') {
    uVar1 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar1;
    uVar1 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar1;
    cRam0141e288 = '\x01';
  }
  if (__this->userState != (UserState *)0x0) {
    UserState::SetDiscountStatus(__this->userState,0,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetDiscountTime(__this->userState,*(System_String **)PTR_DAT_0127e640,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetShowNotify(__this->userState,0,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetDiscountWeapon(__this->userState,-1,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::SetGameTime(__this->userState,0,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::SetUseMithril(__this->userState,0,(void *)0x0);
              iVar2 = *(int *)PTR_DAT_0127f030;
              if (cRam01424638 == '\0') {
                uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
                *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
                cRam01424638 = '\x01';
              }
              if (iVar2 == 0) {
                uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
              }
              else {
                func_0x00e97d5c(&iStack_18,3,iVar2);
                uVar1 = (*(code *)*uStack_14)(iStack_18);
              }
              if (pcRam014249d8 == (code *)0x0) {
                pcRam014249d8 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                            );
              }
              (*pcRam014249d8)(0,uVar1,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = (undefined4 *)0x1c63c3;
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    iStack_18 = (int)register0x00000054 + -8;
    iVar2 = func_0x00e899f0();
  }
  *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  return;
}
