// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteBattleState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b5b3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBattleState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  
  if (cRam00e728a1 == '\0') {
    func_0x00b9583c(0x3043);
    cRam00e728a1 = '\x01';
  }
  uVar7 = 0;
  do {
    pvVar5 = __this->battleStates;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar7) {
      return;
    }
    pvVar5 = __this->battleStates;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar6 = *(int **)((int)pvVar5 + uVar7 * 4 + 0x10);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar6;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e650e0) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xcc);
          goto LAB_002c5b8c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e650e0,3);
LAB_002c5b8c:
    (*(code *)*puVar3)(piVar6,buffer,puVar3[1]);
    uVar7 = uVar7 + 1;
  } while( true );
}
