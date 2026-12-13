// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  uint bagIndex_00;
  void *pvVar2;
  
  bagIndex_00 = (uint)bagIndex;
  iVar1 = GetPropertyID(__this,bagIndex_00,method);
  if (iVar1 < 0x51) {
    return;
  }
  pvVar2 = __this->bagPosition;
  if (pvVar2 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= bagIndex_00) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)((int)pvVar2 + bagIndex_00 * 4 + 0x10) = 0;
  return;
}
