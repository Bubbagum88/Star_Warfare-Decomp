// JoinRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JoinRoomResponse__ProcessRobotLogic (JoinRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1fbdf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ProcessRobotLogic(JoinRoomResponse *__this,Robot *robot,void *method)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  System_String *pSVar6;
  RobotState *state;
  ulonglong uVar7;
  
  if (cRam00e72550 == '\0') {
    func_0x00b9583c(0x1731);
    cRam00e72550 = '\x01';
  }
  sVar1 = __this->roomID;
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  if (sVar1 == -1) {
    pSVar6 = robot->userName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e7159c,pSVar6,_DAT_00e715a4,(void *)0x0);
  }
  else {
    state = robot->InRoomState;
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
      Robot::SetState((Robot *)0x0,state,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Robot::SetState(robot,state,(void *)0x0);
    }
    pSVar6 = robot->userName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e7159c,pSVar6,_DAT_00e715a0,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,pSVar6,0);
    cRam00e74d88 = '\x01';
  }
  uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar7 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  piVar2 = UnityEngine.Debug::get_unityLogger((void *)uVar7,(void *)(uVar7 >> 0x20));
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar2;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e643d0) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar2,3,pSVar6,puVar4[1]);
  return;
}
