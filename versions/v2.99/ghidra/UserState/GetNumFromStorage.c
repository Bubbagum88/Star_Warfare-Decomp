// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bbd54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetNumFromStorage(UserState *__this,int propID,void *method)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  System_Array *__this_00;
  uint uVar5;
  
  uVar4 = 0;
  while( true ) {
    __this_00 = (System_Array *)__this->storageInfo;
    if (__this_00 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar1 <= (int)uVar4) {
      return 0;
    }
    iVar1 = __this->storageInfo;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(uint **)(iVar1 + 8);
    if (*puVar2 <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(uint **)(iVar1 + 8);
    }
    uVar5 = puVar2[2];
    if (uVar5 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)*(byte *)(uVar5 * uVar4 + iVar1 + 0x10) == propID) break;
    uVar4 = uVar4 + 1;
  }
  iVar1 = __this->storageInfo;
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  puVar2 = *(uint **)(iVar1 + 8);
  if (*puVar2 <= uVar4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    puVar2 = *(uint **)(iVar1 + 8);
  }
  uVar5 = puVar2[2];
  if (uVar5 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return (uint)*(byte *)(uVar4 * uVar5 + iVar1 + 0x11);
}
