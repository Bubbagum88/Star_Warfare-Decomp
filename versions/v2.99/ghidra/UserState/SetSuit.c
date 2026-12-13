// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSuit (UserState_o* __this, int32_t avatarID, const MethodInfo* method);
// RVA 0x2b7450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuit(UserState *__this,int avatarID,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  
  if (cRam00e72885 == '\0') {
    func_0x00b9583c(0x3035);
    cRam00e72885 = '\x01';
  }
  uVar4 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar4) break;
    pvVar3 = __this->avatar;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    *(int *)((int)pvVar3 + iVar1 + 0x10) = avatarID;
  }
  return;
}
