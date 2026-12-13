// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x25d2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::ClearAllEnemies(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  System_Collections_Hashtable *pSVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar3 = func_0x00e860a0(uVar8,uVar2);
    if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar9 = 0;
          while( true ) {
            pSVar7 = __this->enemyList;
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
            if (*(uint *)(iVar3 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar7 == (System_Collections_Hashtable *)0x0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,pSVar7);
            piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (piVar5 == (int *)0x0) goto LAB_00261454;
            uVar6 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar1)) ||
               (piVar5 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar5[2],(void *)0x0);
            uVar9 = uVar9 + 1;
          }
          if (pSVar7 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_28,0x22,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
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
