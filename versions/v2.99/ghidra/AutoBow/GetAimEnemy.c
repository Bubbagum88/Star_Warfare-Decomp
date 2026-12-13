// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* AutoBow__GetAimEnemy (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fe7e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0040e9ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * AutoBow::GetAimEnemy(AutoBow *__this,void *method)

{
  uint uVar1;
  System_Collections_Hashtable *pSVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  Enemy *pEVar8;
  int extraout_r1;
  uint uVar9;
  GameWorld *__this_00;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  uint extraout_r12;
  byte bVar13;
  bool bVar14;
  
  uVar1 = (uint)bRam00e72d39;
  if (uVar1 == 0) {
    func_0x00b9583c(0x600);
    uVar1 = 0xa64519;
    method = (void *)0x1;
    bRam00e72d39 = 1;
  }
  __this_00 = __this->gameWorld;
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674(uVar1,method);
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
  iVar12 = *piVar5;
  if (*(ushort *)(iVar12 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e637b0) {
        puVar6 = (undefined4 *)
                 (iVar12 + *(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xcc);
        goto LAB_0040e918;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar12 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e637b0,3);
LAB_0040e918:
  uVar1 = 0;
  (*(code *)*puVar6)(piVar5,iVar4,0,puVar6[1]);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
      return (Enemy *)0x0;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar1) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    uVar7 = *(undefined4 *)(iVar4 + 0x10 + uVar1 * 4);
    if (pSVar2 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    pEVar8 = (Enemy *)(**(code **)((int)pSVar2->klass + 0x17c))
                                (pSVar2,uVar7,*(undefined4 *)((int)pSVar2->klass + 0x180));
    bVar13 = true;
    bVar14 = true;
    if (pEVar8 == (Enemy *)0x0) break;
    uVar9 = (uint)*(byte *)(_DAT_00e64ff8 + 0xac);
    uVar10 = (uint)*(byte *)((int)pEVar8->klass + 0xac);
    bVar13 = uVar9 <= uVar10;
    bVar14 = uVar10 == uVar9;
    if (!(bool)bVar13) break;
    uVar9 = *(uint *)(*(int *)((int)pEVar8->klass + 0x58) + uVar9 * 4 + -4);
    bVar13 = _DAT_00e64ff8 <= uVar9;
    bVar14 = uVar9 == _DAT_00e64ff8;
    if (!bVar14) break;
    uVar1 = uVar1 + 1;
    if (pEVar8->isAiming != false) {
      return pEVar8;
    }
  }
  func_0x00bbf674();
  if (!bVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x0040e9e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar8 = (Enemy *)(*(code *)(extraout_r1 + (extraout_r12 >> 0x16) + (uint)bVar13))();
  return pEVar8;
}
