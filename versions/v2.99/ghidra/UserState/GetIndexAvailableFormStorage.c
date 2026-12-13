// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bcd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexAvailableFormStorage(UserState *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  UserState *pUVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  System_Array *__this_00;
  void *pvVar5;
  int iVar6;
  
  pvVar5 = (void *)0x0;
  pUVar4 = __this;
  while( true ) {
    __this_00 = (System_Array *)__this->storageInfo;
    if (__this_00 == (System_Array *)0x0) {
      func_0x00bbf674(pUVar4,method);
    }
    iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar1 <= (int)pvVar5) {
      return -1;
    }
    iVar1 = __this->storageInfo;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(iVar1 + 8);
    method = (void *)*puVar2;
    if (method <= pvVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar2 = *(undefined4 **)(iVar1 + 8);
      method = extraout_r1;
    }
    iVar6 = puVar2[2];
    if (iVar6 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      method = extraout_r1_00;
    }
    pUVar4 = (UserState *)(uint)*(byte *)(iVar6 * (int)pvVar5 + iVar1 + 0x10);
    if (pUVar4 == (UserState *)0x0) break;
    pvVar5 = (void *)((int)pvVar5 + 1);
  }
  return (int)pvVar5;
}
