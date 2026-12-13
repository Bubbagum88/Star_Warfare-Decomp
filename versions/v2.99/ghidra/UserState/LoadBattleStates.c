// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2be39c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::LoadBattleStates(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  
  if (cRam00e728a6 == '\0') {
    func_0x00b9583c(0x3027);
    cRam00e728a6 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (uVar1 != 0) {
    uVar5 = 0;
    do {
      pvVar6 = __this->battleStates;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      piVar7 = *(int **)((int)pvVar6 + uVar5 * 4 + 0x10);
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = *piVar7;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e650e0) {
            puVar3 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xc4);
            goto LAB_002ce4b4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar3 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e650e0,2);
LAB_002ce4b4:
      (*(code *)*puVar3)(piVar7,br,puVar3[1]);
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar1);
  }
  return;
}
