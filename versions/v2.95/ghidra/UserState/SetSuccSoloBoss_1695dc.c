// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSuccSoloBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x1695dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,void *succBoss,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (succBoss != (void *)0x0) {
    iVar4 = 0x10;
    while( true ) {
      uVar1 = iVar4 - 0x10;
      if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar1) {
        return;
      }
      pvVar2 = __this->succSoloBoss;
      if (*(uint *)((int)succBoss + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar2 == (void *)0x0) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar2 + iVar4) = *(undefined1 *)((int)succBoss + iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0) {
    iVar5 = 0x10;
    while( true ) {
      uVar1 = iVar5 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar6 + 0x90);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0) {
    iVar5 = 0x10;
    while( true ) {
      uVar1 = iVar5 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar6 + 0x94);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)uVar6;
  *(int *)(iVar4 + 0x98) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar4 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0xa0) = extraout_r3;
  return;
}
