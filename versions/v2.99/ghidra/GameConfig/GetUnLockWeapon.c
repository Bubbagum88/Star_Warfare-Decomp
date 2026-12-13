// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WeaponConfig_o* GameConfig__GetUnLockWeapon (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x1535f0

/* WARNING: Removing unreachable block (ram,0x001638d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetUnLockWeapon(GameConfig *__this,int wave,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  WeaponConfig *pWVar4;
  void *pvVar5;
  undefined4 uVar6;
  System_Collections_ArrayList *pSVar7;
  ushort uVar8;
  LootConfig *pLVar9;
  int iVar10;
  undefined4 uStack_28;
  
  if (cRam00e62ffb == '\0') {
    func_0x00b9583c(0x12cb);
    cRam00e62ffb = '\x01';
  }
  pSVar7 = __this->weaponConfTable;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  piVar1 = (int *)(**(code **)((int)pSVar7->klass + 0x20c))
                            (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x210));
  do {
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
          goto LAB_001636e0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_001636e0:
    iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
    if (iVar2 == 0) {
      iVar2 = 0x5d;
      pWVar4 = (WeaponConfig *)0x0;
      goto LAB_0016382c;
    }
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_00163760;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_00163760:
    pWVar4 = (WeaponConfig *)(*(code *)*puVar3)(piVar1,puVar3[1]);
    if (pWVar4 == (WeaponConfig *)0x0) {
LAB_001637d0:
      pWVar4 = (WeaponConfig *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar5 = pWVar4->klass;
      if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e6542c + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e6542c + 0xac) * 4 + -4) !=
          _DAT_00e6542c)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
        uVar6 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar6,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_001637d0;
      }
    }
    pLVar9 = pWVar4->lootConf;
    if (pLVar9 == (LootConfig *)0x0) {
      func_0x00bbf674();
    }
  } while (pLVar9->giveAtWave != wave);
  iVar2 = 0x5f;
LAB_0016382c:
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar10 = *piVar1;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_001638b0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_001638b0:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  if ((iVar2 == 0x5d) || (iVar2 != 0x5f)) {
    pWVar4 = (WeaponConfig *)0x0;
  }
  return pWVar4;
}
