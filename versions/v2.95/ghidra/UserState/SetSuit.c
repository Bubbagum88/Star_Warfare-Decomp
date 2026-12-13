// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSuit (UserState_o* __this, int32_t avatarID, const MethodInfo* method);
// RVA 0x182be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuit(UserState *__this,int avatarID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (cRam0141d9e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar5) break;
    pvVar4 = __this->avatar;
    if (pvVar4 == (void *)0x0) {
      uVar6 = func_0x00e899f0();
      *(int *)((int)uVar6 + 0x104) = (int)((ulonglong)uVar6 >> 0x20);
      return;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(int *)((int)pvVar4 + iVar3 + 0x10) = avatarID;
  }
  return;
}
