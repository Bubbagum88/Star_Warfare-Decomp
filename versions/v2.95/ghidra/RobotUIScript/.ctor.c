// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript___ctor (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::_ctor(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Timer *pTVar4;
  RobotStatistics *__this_00;
  int iVar5;
  
  if (cRam0141ec74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x455);
    *(undefined4 *)PTR_DAT_0127f4cc = uVar2;
    uVar2 = func_0x00e8e7f8(0x456);
    *(undefined4 *)PTR_DAT_0127f4bc = uVar2;
    uVar2 = func_0x00e8e7f8(0x457);
    *(undefined4 *)PTR_DAT_0127f4e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x458);
    *(undefined4 *)PTR_DAT_0127f4fc = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000255);
    *(undefined4 *)PTR_DAT_0127f464 = uVar2;
    uVar2 = func_0x00e8e864(0x80000256);
    *(undefined4 *)PTR_DAT_0127f468 = uVar2;
    uVar2 = func_0x00e8e864(0x80000257);
    *(undefined4 *)PTR_DAT_0127f4dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x4ef);
    method = PTR_DAT_0127f198;
    cRam0141ec74 = '\x01';
    *(undefined4 *)PTR_DAT_0127f198 = uVar2;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4cc,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127f464);
  __this->robots = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4bc);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127f468);
  __this->rooms = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e0);
  System.Collections.Generic.Queue<Task>::_ctor(pvVar3,*(void **)PTR_DAT_0127f4dc);
  __this->tasks = pvVar3;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->getRoomListTimer = pTVar4;
  __this_00 = (RobotStatistics *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4fc);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->robotStatistics = __this_00;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->doStatisticsTimer = pTVar4;
  puVar1 = PTR_DAT_0127c380;
  __this->startUserID = *(void **)PTR_DAT_0127f198;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  __this->exceptionStr = (void *)**(undefined4 **)(iVar5 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
