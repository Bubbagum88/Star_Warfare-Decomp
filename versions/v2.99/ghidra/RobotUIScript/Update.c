// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__Update (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b42bc

/* WARNING: Removing unreachable block (ram,0x001c44b8) */
/* WARNING: Removing unreachable block (ram,0x001c44c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Update(RobotUIScript *__this,void *method)

{
  bool bVar1;
  int iVar2;
  Robot *robot;
  void *method_00;
  void *method_01;
  Timer *pTVar3;
  void *pvVar4;
  RobotState *pRVar5;
  NetworkManager *pNVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e723de == '\0') {
    func_0x00b9583c(0x231a);
    method = (void *)0x1;
    cRam00e723de = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pTVar3 = __this->getRoomListTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
    RefreshRoomList(__this,method_00);
    pTVar3 = __this->getRoomListTimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
  }
  pTVar3 = __this->doStatisticsTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
    DoStatistics(__this,method_01);
    pTVar3 = __this->doStatisticsTimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
  }
  pvVar4 = __this->robots;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,pvVar4);
  while (iVar2 = func_0x0097fc68(&uStack_30,_DAT_00e6927c), iVar2 != 0) {
    robot = (Robot *)func_0x0097fd2c(&uStack_30,_DAT_00e69278);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    pRVar5 = robot->State;
    if (pRVar5 == (RobotState *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pRVar5->klass + 0xd4))
              (pRVar5,robot,*(undefined4 *)((int)pRVar5->klass + 0xd8));
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = robot->network;
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendData(pNVar6,(void *)0x0);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = robot->network;
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::ProcessRobotReceivedPackets(pNVar6,robot,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69280);
  pvVar4 = __this->tasks;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.Queue<Task>::get_Count(pvVar4,_DAT_00e69284);
  if (0 < iVar2) {
    pvVar4 = __this->tasks;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Queue<Task>::Dequeue(pvVar4,_DAT_00e69288);
  }
  return;
}
