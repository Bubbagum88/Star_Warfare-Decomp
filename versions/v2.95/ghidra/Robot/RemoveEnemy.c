// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot__RemoveEnemy (Robot_o* __this, int16_t enemyID, const MethodInfo* method);
// RVA 0x25d1ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::RemoveEnemy(Robot *__this,short enemyID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  System_Collections_Hashtable *pSVar10;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined *puStack_48;
  short asStack_2c [2];
  short asStack_28 [2];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  pSVar10 = __this->enemyList;
  asStack_28[0] = enemyID;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_28);
  if (pSVar10 != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_24,0x1e,pSVar10);
    piVar3 = (int *)(*(code *)*puStack_20)(uStack_24,uVar2);
    if (piVar3 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar7 <= *(byte *)(*piVar3 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar3 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar3 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar3[2],(void *)0x0);
        pSVar10 = __this->enemyList;
        asStack_2c[0] = enemyID;
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,asStack_2c);
        if (pSVar10 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_24,0x25,pSVar10);
          (*(code *)*puStack_20)(uStack_24,uVar2);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  puStack_48 = puVar1;
  iStack_4c = (int)enemyID;
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_54,0x17);
    uVar2 = (*(code *)*puStack_50)(uStack_54);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar5 = func_0x00e860a0(uVar9,uVar2);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_54,0x1c);
      iVar6 = (*(code *)*puStack_50)(uStack_54);
      if (iVar6 != 0) {
        func_0x00e97d9c(&uStack_54,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_50)(uStack_54,iVar5,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar7 = 0;
          while( true ) {
            iVar6 = *(int *)(iVar4 + 0x2c);
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar7) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar6 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar5 + 0x10 + uVar7 * 4);
            func_0x00e97d5c(&uStack_54,0x1e,iVar6);
            piVar3 = (int *)(*(code *)*puStack_50)(uStack_54,uVar2);
            if (piVar3 == (int *)0x0) goto LAB_00261454;
            uVar8 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar3 + 0xa8) < uVar8) ||
                (*(int *)(*(int *)(*piVar3 + 0x58) + uVar8 * 4 + -4) != *(int *)puVar1)) ||
               (piVar3 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar3[2],(void *)0x0);
            uVar7 = uVar7 + 1;
          }
          if (iVar6 != 0) {
            func_0x00e97d5c(&uStack_54,0x22,iVar6);
            (*(code *)*puStack_50)(uStack_54);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}
