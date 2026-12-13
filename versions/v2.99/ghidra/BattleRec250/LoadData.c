// BattleRec250 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleRec250__LoadData (BattleRec250_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x250570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::LoadData(BattleRec250 *__this,System_IO_BinaryReader *br,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  UserState *__this_00;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  if (cRam00e726aa == '\0') {
    func_0x00b9583c(0x671);
    cRam00e726aa = '\x01';
  }
  uVar6 = 0;
  do {
    __this_00 = __this->state;
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = UserState::GetBattleStates(__this_00,(void *)0x0);
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar6) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    piVar5 = *(int **)((int)pvVar1 + uVar6 * 4 + 0x10);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar5;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e650e0) {
          puVar3 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xc4);
          goto LAB_00260674;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e650e0,2);
LAB_00260674:
    (*(code *)*puVar3)(piVar5,br,puVar3[1]);
    uVar6 = uVar6 + 1;
    if (uVar6 == 4) {
      return;
    }
  } while( true );
}
