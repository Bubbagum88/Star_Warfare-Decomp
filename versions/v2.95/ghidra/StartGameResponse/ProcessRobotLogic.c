// StartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartGameResponse__ProcessRobotLogic (StartGameResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1ab258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessRobotLogic(StartGameResponse *__this,Robot *robot,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  Robot *extraout_r1;
  RobotState *pRVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (robot == (Robot *)0x0) {
    func_0x00e899f0(__this);
    robot = extraout_r1;
  }
  robot->sendingStartGameRequest = false;
  pRVar8 = robot->PlayingState;
  robot->State = pRVar8;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pRVar8 != (RobotState *)0x0) {
    pRVar8->EnterStateTime = extraout_r0;
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar11 = *(int *)((int)uVar12 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar12 >> 0x20);
  auStack_34[0] = uVar1;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar11 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar11);
    piVar4 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (piVar4 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar9 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar4 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
        iVar11 = *(int *)((int)uVar12 + 0x2c);
        auStack_38[0] = uVar1;
        uVar3 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar11 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar11);
          (*(code *)*puStack_2c)(uStack_30,uVar3);
          return;
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  puStack_54 = puVar2;
  uStack_58 = uVar5;
  if (cRam0141ec64 == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar5;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar11 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar5 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    iVar6 = func_0x00e860a0(uVar3,uVar5);
    if (*(int *)(iVar11 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar9 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar11 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar9 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar4 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar5);
            if (piVar4 == (int *)0x0) goto LAB_00261454;
            uVar10 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar4 + 0xa8) < uVar10) ||
                (*(int *)(*(int *)(*piVar4 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar2)) ||
               (piVar4 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
            uVar9 = uVar9 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_60,0x22,iVar7);
            (*(code *)*puStack_5c)(uStack_60);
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
