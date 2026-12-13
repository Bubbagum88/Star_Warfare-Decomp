// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x15a850

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddLostEnemy(GameWorld *__this,int enemyID,void *method)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam00e6302e == '\0') {
    func_0x00b9583c(0x12fc);
    cRam00e6302e = '\x01';
  }
  pvVar4 = __this->lostEnemyList;
  iVar5 = _DAT_00e68dd8;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    iVar5 = _DAT_00e68dd8;
    func_0x00bbf674();
  }
  uVar1 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar5 + 0xc) + 0x54) + 0x40))
                    (pvVar4,enemyID);
  iVar7 = *(int *)((int)pvVar4 + 8);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(uVar1 & 0x7fffffff,*(undefined4 *)(iVar7 + 0xc));
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar5 + 0xc) + 0x54) + 0x44);
  iVar7 = (*(code *)*puVar2)(pvVar4,extraout_r1,uVar1,enemyID,puVar2,unaff_r4,unaff_r5);
  if (iVar7 == 0) {
    iVar7 = *(int *)((int)pvVar4 + 0x1c) + 1;
    *(int *)((int)pvVar4 + 0x1c) = iVar7;
    uVar8 = extraout_r1;
    if (*(int *)((int)pvVar4 + 0x20) < iVar7) {
      (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar5 + 0xc) + 0x54) + 0x48))(pvVar4);
      iVar5 = *(int *)((int)pvVar4 + 8);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      func_0x00112ae4(uVar1 & 0x7fffffff,*(undefined4 *)(iVar5 + 0xc));
      uVar8 = extraout_r1_00;
    }
    uVar6 = *(uint *)((int)pvVar4 + 0x18);
    if (uVar6 == 0xffffffff) {
      uVar6 = *(uint *)((int)pvVar4 + 0x14);
      *(uint *)((int)pvVar4 + 0x14) = uVar6 + 1;
    }
    else {
      iVar5 = *(int *)((int)pvVar4 + 0xc);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      *(undefined4 *)((int)pvVar4 + 0x18) = *(undefined4 *)(iVar5 + uVar6 * 8 + 0x14);
    }
    iVar5 = *(int *)((int)pvVar4 + 0xc);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(uint *)(iVar5 + uVar6 * 8 + 0x10) = uVar1;
    iVar5 = *(int *)((int)pvVar4 + 0xc);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    iVar7 = *(int *)((int)pvVar4 + 8);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar7 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)(iVar5 + uVar6 * 8 + 0x14) = iVar7 + -1;
    iVar5 = *(int *)((int)pvVar4 + 8);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(uint *)(iVar5 + uVar8 * 4 + 0x10) = uVar6 + 1;
    iVar5 = *(int *)((int)pvVar4 + 0x10);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)(iVar5 + uVar6 * 4 + 0x10) = enemyID;
    *(int *)((int)pvVar4 + 0x2c) = *(int *)((int)pvVar4 + 0x2c) + 1;
  }
  return;
}
