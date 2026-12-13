// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x2b98fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitStorages(UserState *__this,void *ownedWeapons,void *ownedProps,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  uint num;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r3;
  void *method_01;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_02;
  uint uVar4;
  uint auStack_28 [2];
  
  if (cRam00e7286e == '\0') {
    func_0x00b9583c(0x3025);
    cRam00e7286e = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = 0;
  auStack_28[0] = (uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75);
  auStack_28[1] = 2;
  uVar2 = func_0x00bd2970(_DAT_00e63d28,auStack_28,0);
  __this->storageInfo = uVar2;
  method_00 = extraout_r2;
  method_01 = extraout_r3;
  while( true ) {
    if (ownedProps == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_00;
      method_01 = extraout_r3_00;
    }
    if ((int)*(uint *)((int)ownedProps + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)ownedProps + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      method_01 = extraout_r3_01;
    }
    num = (uint)*(byte *)((int)ownedProps + uVar4 + 0x10);
    method_00 = (void *)0x0;
    if (num != 0) {
      if (*(uint *)((int)ownedProps + 0xc) <= uVar4) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        num = (uint)*(byte *)((int)ownedProps + uVar4 + 0x10);
        method_01 = extraout_r3_02;
      }
      InsertPropsToStorage(__this,uVar4 + 0x52,num,method_01);
      method_00 = extraout_r2_01;
      method_01 = extraout_r3_03;
    }
    uVar4 = uVar4 + 1;
  }
  uVar4 = 0;
  while( true ) {
    if (ownedWeapons == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_02;
    }
    if ((int)*(uint *)((int)ownedWeapons + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      method_00 = extraout_r2_03;
    }
    bVar1 = *(byte *)((int)ownedWeapons + uVar4 + 0x10);
    if (bVar1 != 0) {
      if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        bVar1 = *(byte *)((int)ownedWeapons + uVar4 + 0x10);
        method_00 = extraout_r2_04;
      }
      if ((bVar1 < 0xf) &&
         (iVar3 = GetWeaponBagIndex(__this,uVar4,method_00), method_00 = extraout_r2_05, iVar3 == -1
         )) {
        InsertPropsToStorage(__this,uVar4 + 1,1,method_02);
        method_00 = extraout_r2_06;
      }
    }
    uVar4 = uVar4 + 1;
  }
  return;
}
