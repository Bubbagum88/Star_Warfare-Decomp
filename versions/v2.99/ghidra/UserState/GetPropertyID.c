// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetPropertyID (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x2b94e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropertyID(UserState *__this,int bagIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->bagPosition;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)bagIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(int *)((int)pvVar2 + bagIndex * 4 + 0x10) + -1;
}
