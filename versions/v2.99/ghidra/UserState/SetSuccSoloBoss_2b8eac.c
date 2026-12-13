// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSuccSoloBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x2b8eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,void *succBoss,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0x10;
  while( true ) {
    uVar3 = iVar4 - 0x10;
    if (succBoss == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar3) break;
    pvVar5 = __this->succSoloBoss;
    if (*(uint *)((int)succBoss + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)succBoss + iVar4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar5 + iVar4) = uVar1;
    iVar4 = iVar4 + 1;
  }
  return;
}
