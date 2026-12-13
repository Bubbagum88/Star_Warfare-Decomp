// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x25d1c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SetState(Robot *__this,RobotState *state,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  __this->State = state;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (state != (RobotState *)0x0) {
    state->EnterStateTime = extraout_r0;
    return;
  }
  uVar11 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar10 = *(int *)((int)uVar11 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar11 >> 0x20);
  auStack_34[0] = uVar1;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar10 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar10);
    piVar4 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (piVar4 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar8 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar4 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
        iVar10 = *(int *)((int)uVar11 + 0x2c);
        auStack_38[0] = uVar1;
        uVar3 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar10 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar10);
          (*(code *)*puStack_2c)(uStack_30,uVar3);
          return;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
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
  if (*(int *)(iVar10 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar5 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    iVar6 = func_0x00e860a0(uVar3,uVar5);
    if (*(int *)(iVar10 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar10 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar4 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar5);
            if (piVar4 == (int *)0x0) goto LAB_00261454;
            uVar9 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar4 + 0xa8) < uVar9) ||
                (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar2)) ||
               (piVar4 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
            uVar8 = uVar8 + 1;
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
