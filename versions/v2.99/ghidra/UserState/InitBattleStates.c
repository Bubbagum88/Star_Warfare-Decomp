// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b90f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitBattleStates(UserState *__this,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  ushort uVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (cRam00e7286f == '\0') {
    func_0x00b9583c(0x3021);
    method = (void *)0x1;
    cRam00e7286f = '\x01';
  }
  uVar8 = CONCAT44(method,0xb79ee0);
  uVar6 = 0;
  do {
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    pvVar4 = __this->battleStates;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674((int)uVar8,uVar1);
      uVar1 = extraout_r1;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
      uVar1 = extraout_r1_00;
    }
    pvVar4 = (void *)((int)pvVar4 + uVar6 * 4);
    piVar5 = *(int **)((int)pvVar4 + 0x10);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674(pvVar4,uVar1);
    }
    iVar7 = *piVar5;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e650e0) {
          puVar2 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xb4);
          goto LAB_002c91d4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e650e0,0);
LAB_002c91d4:
    uVar8 = (*(code *)*puVar2)(piVar5,puVar2[1]);
    uVar6 = uVar6 + 1;
    if (uVar6 == 5) {
      return;
    }
  } while( true );
}
