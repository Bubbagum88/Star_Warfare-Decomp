// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x2bbcbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,int bodyType,int avatarID,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->avatar;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)bodyType) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(int *)((int)pvVar2 + bodyType * 4 + 0x10) = avatarID;
  return;
}
