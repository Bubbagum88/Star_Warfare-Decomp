// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitProps(UserState *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined1 *method_00;
  int bagIndex;
  void *pvVar2;
  undefined1 uStack00000078;
  
  *(char *)(in_r2 + 1) = (char)method;
  method_00 = &uStack00000078;
  bagIndex = 0;
  do {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
      return;
    }
    iVar1 = GetPropertyID(__this,bagIndex,method_00);
    method_00 = extraout_r2_00;
    if ((iVar1 != -1) && (iVar1 < 0x50)) {
      if (method == (void *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r2_01;
      }
      if (iVar1 == *(int *)((int)method + 0x50)) {
        return;
      }
    }
    bagIndex = bagIndex + 1;
  } while( true );
}
