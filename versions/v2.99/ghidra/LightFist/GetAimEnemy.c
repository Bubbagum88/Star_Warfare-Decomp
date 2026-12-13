// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* LightFist__GetAimEnemy (LightFist_o* __this, const MethodInfo* method);
// RVA 0x2081f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * LightFist::GetAimEnemy(LightFist *__this,void *method)

{
  undefined *puVar1;
  System_Collections_Hashtable *pSVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  Enemy *pEVar8;
  GameWorld *__this_00;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  
  puVar1 = (undefined *)(uint)bRam00e72586;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x183e);
    puVar1 = &UNK_00c5a356;
    method = (void *)0x1;
    bRam00e72586 = 1;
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
  iVar11 = *piVar5;
  if (*(ushort *)(iVar11 + 0xaa) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e637b0) {
        puVar6 = (undefined4 *)
                 (iVar11 + *(int *)(*(int *)(iVar11 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xcc);
        goto LAB_00218328;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar11 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e637b0,3);
LAB_00218328:
  uVar10 = 0;
  (*(code *)*puVar6)(piVar5,iVar4,0,puVar6[1]);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar10) {
      return (Enemy *)0x0;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar10) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    uVar7 = *(undefined4 *)(iVar4 + 0x10 + uVar10 * 4);
    if (pSVar2 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    pEVar8 = (Enemy *)(**(code **)((int)pSVar2->klass + 0x17c))
                                (pSVar2,uVar7,*(undefined4 *)((int)pSVar2->klass + 0x180));
    if (pEVar8 == (Enemy *)0x0) break;
    if (((uint)*(byte *)((int)pEVar8->klass + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
       (*(int *)(*(int *)((int)pEVar8->klass + 0x58) + (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 +
                -4) != _DAT_00e64ff8)) break;
    uVar10 = uVar10 + 1;
    if (pEVar8->isAiming != false) {
      return pEVar8;
    }
  }
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
