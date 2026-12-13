// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c94c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::ClearAllEnemies(Robot *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  System_Collections_Hashtable *pSVar8;
  UnityEngine_Object *obj;
  ushort uVar9;
  
  uVar1 = (uint)bRam00e72bd2;
  if (uVar1 == 0) {
    func_0x00b9583c(0x22f3);
    uVar1 = 0xac6242;
    method = (void *)0x1;
    bRam00e72bd2 = 1;
  }
  pSVar8 = __this->enemyList;
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  uVar2 = (**(code **)((int)pSVar8->klass + 0x154))
                    (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
  uVar7 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  iVar3 = func_0x00bd28a4(uVar7,uVar2);
  pSVar8 = __this->enemyList;
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = (int *)(**(code **)((int)pSVar8->klass + 0x16c))
                            (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x170));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e637b0) {
        puVar6 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xcc);
        goto LAB_003aca74;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e637b0,3);
LAB_003aca74:
  uVar1 = 0;
  (*(code *)*puVar6)(piVar4,iVar3,0,puVar6[1]);
  while( true ) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    pSVar8 = __this->enemyList;
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar1) {
      if (pSVar8 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x003acba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pSVar8->klass + 0x19c))(pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x1a0));
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar1) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    uVar7 = *(undefined4 *)(iVar3 + 0x10 + uVar1 * 4);
    if (pSVar8 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = (int *)(**(code **)((int)pSVar8->klass + 0x17c))
                              (pSVar8,uVar7,*(undefined4 *)((int)pSVar8->klass + 0x180));
    if (piVar4 == (int *)0x0) break;
    if (((uint)*(byte *)(*piVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65340 + 0xac)) ||
       (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65340 + 0xac) * 4 + -4) !=
        _DAT_00e65340)) break;
    obj = (UnityEngine_Object *)piVar4[2];
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8(_DAT_00e64378);
    }
    UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
    uVar1 = uVar1 + 1;
  }
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
