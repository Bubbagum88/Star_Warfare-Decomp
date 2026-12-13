// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetPossibleLootWeapons (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x153254

/* WARNING: Removing unreachable block (ram,0x00163580) */
/* WARNING: Removing unreachable block (ram,0x00163588) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetPossibleLootWeapons(GameConfig *__this,int wave,void *method)

{
  void *__this_00;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  UnityEngine_Renderer *item;
  void *pvVar4;
  undefined4 uVar5;
  System_Collections_ArrayList *pSVar6;
  ushort uVar7;
  undefined4 uStack_28;
  
  if (cRam00e62ffa == '\0') {
    func_0x00b9583c(0x12ca);
    cRam00e62ffa = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65434);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68cf8);
  pSVar6 = __this->weaponConfTable;
  if (pSVar6 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  piVar1 = (int *)(**(code **)((int)pSVar6->klass + 0x20c))
                            (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x210));
LAB_00163310:
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
        goto LAB_00163378;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_00163378:
  iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
  if (iVar2 != 0) {
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_001633fc;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_001633fc:
    item = (UnityEngine_Renderer *)(*(code *)*puVar3)(piVar1,puVar3[1]);
    if (item == (UnityEngine_Renderer *)0x0) {
LAB_0016346c:
      item = (UnityEngine_Renderer *)0x0;
      func_0x00bbf674();
    }
    else {
      pvVar4 = item->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e6542c + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e6542c + 0xac) * 4 + -4) !=
          _DAT_00e6542c)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar5 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0016346c;
      }
    }
    pvVar4 = item[5].klass;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((*(int *)((int)pvVar4 + 0xc) <= wave) && (wave <= *(int *)((int)pvVar4 + 0x10))) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68cfc);
    }
    goto LAB_00163310;
  }
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_0016356c;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_0016356c:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  return __this_00;
}
