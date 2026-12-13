// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetBagPosition (UserState_o* __this, System_Byte_array* weaponIDs, const MethodInfo* method);
// RVA 0x2b8c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,void *weaponIDs,void *method)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    if (weaponIDs == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)weaponIDs + 0xc) <= (int)uVar5) break;
    pvVar4 = __this->bagPosition;
    if (*(uint *)((int)weaponIDs + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    bVar2 = *(byte *)((int)weaponIDs + uVar5 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(uint *)((int)pvVar4 + iVar1 + 0x10) = (uint)bVar2;
  }
  return;
}
