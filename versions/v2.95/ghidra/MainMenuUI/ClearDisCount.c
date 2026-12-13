// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__ClearDisCount (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e4030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ClearDisCount(MainMenuUI *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e3f4 == '\0') {
    uVar1 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar1;
    uVar1 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar1;
    cRam0141e3f4 = '\x01';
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
              func_0x00e97d5c(&uStack_18,3,iVar2);
              uVar1 = (*(code *)*puStack_14)(uStack_18);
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
  func_0x00e899f0();
  return;
}
