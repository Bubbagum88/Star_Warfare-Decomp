// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* RocketLauncher__GetAimEnemy (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b7580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * RocketLauncher::GetAimEnemy(RocketLauncher *__this,void *method)

{
  undefined *puVar1;
  System_Collections_Hashtable *pSVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  Enemy *pEVar8;
  code *pcVar9;
  undefined2 *puVar10;
  GameWorld *__this_00;
  undefined2 *puVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  
  puVar1 = (undefined *)(uint)bRam00e723f1;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2320);
    puVar1 = &UNK_00caae31;
    method = (void *)0x1;
    bRam00e723f1 = 1;
  }
  __this_00 = __this->gameWorld;
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pSVar2 = GameWorld::GetEnemies(__this_00,(void *)0x0);
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = (**(code **)((int)pSVar2->klass + 0x154))
                    (pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x158));
  uVar7 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  iVar4 = func_0x00bd28a4(uVar7,uVar3);
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar5 = (int *)(**(code **)((int)pSVar2->klass + 0x16c))
                            (pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x170));
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = *piVar5;
  if (*(ushort *)(iVar14 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e637b0) {
        puVar6 = (undefined4 *)
                 (iVar14 + *(int *)(*(int *)(iVar14 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xcc);
        goto LAB_001c76b8;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar14 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e637b0,3);
LAB_001c76b8:
  uVar13 = 0;
  (*(code *)*puVar6)(piVar5,iVar4,0,puVar6[1]);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar13) {
      return (Enemy *)0x0;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar13) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    puVar11 = *(undefined2 **)(iVar4 + 0x10 + uVar13 * 4);
    if (pSVar2 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    pcVar9 = *(code **)((int)pSVar2->klass + 0x17c);
    pEVar8 = (Enemy *)(*pcVar9)(pSVar2,puVar11,*(undefined4 *)((int)pSVar2->klass + 0x180));
    bVar15 = true;
    if (pEVar8 == (Enemy *)0x0) break;
    puVar10 = (undefined2 *)(uint)*(byte *)(_DAT_00e64ff8 + 0xac);
    puVar11 = (undefined2 *)(uint)*(byte *)((int)pEVar8->klass + 0xac);
    bVar15 = puVar11 == puVar10;
    if ((puVar11 < puVar10) ||
       (bVar15 = *(int *)(*(int *)((int)pEVar8->klass + 0x58) + (int)puVar10 * 4 + -4) ==
                 _DAT_00e64ff8, !bVar15)) break;
    uVar13 = uVar13 + 1;
    if (pEVar8->isAiming != false) {
      return pEVar8;
    }
  }
  pEVar8 = (Enemy *)func_0x00bbf674();
  if (bVar15) {
    *puVar11 = (short)pcVar9;
  }
  return pEVar8;
}
