// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::UpdateEnemy(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  RobotEnemy *__this_00;
  void *method_00;
  void *extraout_r2;
  uint uVar7;
  System_Collections_Hashtable *pSVar8;
  ushort uVar9;
  int iVar10;
  
  puVar1 = (undefined *)(uint)bRam00e72bd0;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x22f8);
    puVar1 = &UNK_00ac6a68;
    method = (void *)0x1;
    bRam00e72bd0 = 1;
  }
  pSVar8 = __this->enemyList;
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  uVar2 = (**(code **)((int)pSVar8->klass + 0x154))
                    (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
  uVar6 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  iVar3 = func_0x00bd28a4(uVar6,uVar2);
  pSVar8 = __this->enemyList;
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = (int *)(**(code **)((int)pSVar8->klass + 0x16c))
                            (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x170));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = *piVar4;
  if (*(ushort *)(iVar10 + 0xaa) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e637b0) {
        puVar5 = (undefined4 *)
                 (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xcc);
        goto LAB_003ac248;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar10 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e637b0,3);
LAB_003ac248:
  uVar7 = 0;
  (*(code *)*puVar5)(piVar4,iVar3,0,puVar5[1]);
  do {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) {
      return;
    }
    pSVar8 = __this->enemyList;
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    uVar6 = *(undefined4 *)(iVar3 + 0x10 + uVar7 * 4);
    if (pSVar8 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (RobotEnemy *)
                (**(code **)((int)pSVar8->klass + 0x17c))
                          (pSVar8,uVar6,*(undefined4 *)((int)pSVar8->klass + 0x180));
    if (__this_00 == (RobotEnemy *)0x0) {
LAB_003ac30c:
      func_0x00bbf674();
      __this_00 = (RobotEnemy *)0x0;
      method_00 = extraout_r2;
    }
    else if (((uint)*(byte *)((int)__this_00->klass + 0xac) <
              (uint)*(byte *)((int)_DAT_00e65340 + 0xac)) ||
            (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) +
                                    (uint)*(byte *)((int)_DAT_00e65340 + 0xac) * 4 + -4),
            method_00 != _DAT_00e65340)) goto LAB_003ac30c;
    RobotEnemy::Loop(__this_00,__this,method_00);
    uVar7 = uVar7 + 1;
  } while( true );
}
