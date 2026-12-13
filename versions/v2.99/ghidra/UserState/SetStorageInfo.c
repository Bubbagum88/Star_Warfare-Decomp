// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetStorageInfo (UserState_o* __this, System_Byte_array* storage, const MethodInfo* method);
// RVA 0x2b8af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStorageInfo(UserState *__this,void *storage,void *method)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  while( true ) {
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Array::GetLength(storage,0,(void *)0x0);
    if (iVar3 <= (int)uVar7) break;
    iVar3 = __this->storageInfo;
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)((int)storage + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)((int)storage + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar1 = *(undefined1 *)((int)storage + uVar6 * uVar7 + 0x10);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)(iVar3 + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)(iVar3 + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined1 *)(uVar6 * uVar7 + iVar3 + 0x10) = uVar1;
    iVar3 = __this->storageInfo;
    if (storage == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)((int)storage + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)((int)storage + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar1 = *(undefined1 *)((int)storage + uVar6 * uVar7 + 0x11);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar4 = *(uint **)(iVar3 + 8);
    if (*puVar4 <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar4 = *(uint **)(iVar3 + 8);
    }
    uVar6 = puVar4[2];
    if (uVar6 < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar2 = uVar6 * uVar7;
    uVar7 = uVar7 + 1;
    *(undefined1 *)(iVar2 + iVar3 + 0x11) = uVar1;
  }
  return;
}
