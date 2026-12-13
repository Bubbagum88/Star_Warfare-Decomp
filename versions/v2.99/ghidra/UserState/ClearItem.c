// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x2bcaa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint bagIndex_00;
  void *pvVar3;
  
  bagIndex_00 = (uint)bagIndex;
  iVar1 = GetPropertyID(__this,bagIndex_00,method);
  if (iVar1 < 0x51) {
    return;
  }
  pvVar3 = __this->bagPosition;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= bagIndex_00) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar3 + bagIndex_00 * 4 + 0x10) = 0;
  return;
}
