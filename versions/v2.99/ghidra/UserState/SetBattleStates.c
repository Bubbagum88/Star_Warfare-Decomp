// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetBattleStates (UserState_o* __this, IBattleState_array* states, const MethodInfo* method);
// RVA 0x2be068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBattleStates(UserState *__this,void *states,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  
  if (cRam00e72897 == '\0') {
    func_0x00b9583c(0x302e);
    cRam00e72897 = '\x01';
  }
  uVar7 = 0;
  do {
    if (states == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)states + 0xc) <= (int)uVar7) {
      return;
    }
    pvVar4 = __this->battleStates;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    piVar5 = *(int **)((int)pvVar4 + uVar7 * 4 + 0x10);
    if (states == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)states + 0xc) <= uVar7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    uVar1 = *(undefined4 *)((int)states + uVar7 * 4 + 0x10);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar5;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e650e0) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xdc);
          goto LAB_002ce0c0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e650e0,5);
LAB_002ce0c0:
    (*(code *)*puVar3)(piVar5,uVar1,puVar3[1]);
    uVar7 = uVar7 + 1;
  } while( true );
}
