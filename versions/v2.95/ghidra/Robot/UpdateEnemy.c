// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::UpdateEnemy(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  RobotEnemy *__this_00;
  void *method_00;
  uint uVar5;
  undefined4 uVar6;
  System_Collections_Hashtable *pSVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec5c == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec5c = '\x01';
  }
  if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar3 = func_0x00e860a0(uVar6,uVar2);
    if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar8 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
              return;
            }
            pSVar7 = __this->enemyList;
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar7 == (System_Collections_Hashtable *)0x0) break;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,pSVar7);
            __this_00 = (RobotEnemy *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (__this_00 == (RobotEnemy *)0x0) break;
            uVar5 = (uint)*(byte *)((int)*(void **)puVar1 + 0xa8);
            if (((*(byte *)((int)__this_00->klass + 0xa8) < uVar5) ||
                (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) + uVar5 * 4 + -4),
                method_00 != *(void **)puVar1)) || (__this_00 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_00,__this,method_00);
            uVar8 = uVar8 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
