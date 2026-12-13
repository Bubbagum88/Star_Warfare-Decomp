// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetBagPosition (UserState_o* __this, int32_t index, int32_t weaponID, const MethodInfo* method);
// RVA 0x2bbd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,int index,int weaponID,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->bagPosition;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(int *)((int)pvVar2 + index * 4 + 0x10) = weaponID;
  return;
}
