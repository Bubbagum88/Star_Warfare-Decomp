// RobotPlayingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotPlayingState__NextState (RobotPlayingState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x39e950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotPlayingState::NextState(RobotPlayingState *__this,Robot *robot,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  SendTransformStateRequest *__this_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *method_04;
  void *method_05;
  Timer *pTVar3;
  UnityEngine_GameObject *pUVar4;
  TimeManager *pTVar5;
  NetworkManager *pNVar6;
  undefined4 extraout_s0;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStack_5c [12];
  UnityEngine_Transform UStack_50;
  undefined4 uStack_44;
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72bdf == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2304);
    in_q0._4_12_ = extraout_var;
    cRam00e72bdf = '\x01';
  }
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  if (robot == (Robot *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_00;
  }
  pTVar3 = robot->sendingTimer;
  if (pTVar3 == (Timer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_01;
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  method_03 = method_00;
  if (bVar1) {
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
      Robot::SendInput((Robot *)0x0,method_01);
      func_0x00bbf674();
    }
    else {
      Robot::SendInput(robot,method_00);
    }
    pUVar4 = robot->o;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_3c,pUVar2);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = robot->o;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_50,pUVar2);
    pvStack_30 = UStack_50.klass;
    pvStack_2c = UStack_50.monitor;
    pvStack_28 = UStack_50.m_CachedPtr;
    uStack_24 = uStack_44;
    func_0x00ae800c(auStack_5c,&pvStack_30,0);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    pTVar5 = robot->timeMgr;
    if (pTVar5 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    TimeManager::get_NetworkTime(pTVar5,(void *)0x0);
    __this_00 = (SendTransformStateRequest *)func_0x00bcd2dc(_DAT_00e65674);
    auVar7._4_12_ = extraout_var_02;
    auVar7._0_4_ = extraout_s0;
    elurAngles.x = extraout_var_02._8_4_;
    elurAngles.y = (float)extraout_s4;
    elurAngles.z = extraout_s5;
    in_q0._0_12_ = auVar7._0_12_;
    in_q0._12_4_ = elurAngles.x;
    SendTransformStateRequest::_ctor
              (__this_00,in_q0._0_12_,elurAngles,(int)UStack_3c.klass,UStack_3c.monitor);
    pNVar6 = robot->network;
    if (pNVar6 == (NetworkManager *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_12_ = extraout_var_03;
    }
    NetworkManager::SendRequest(pNVar6,__this_00,(void *)0x0);
    Robot::SpawnEnemy(robot,method_02);
    pTVar3 = robot->sendingTimer;
    if (pTVar3 == (Timer *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_12_ = extraout_var_04;
    }
    Timer::Do(pTVar3,(void *)0x0);
    method_03 = extraout_r1;
  }
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
    Robot::Move((Robot *)0x0,method_04);
    func_0x00bbf674();
    pTVar5 = pTRam00000014;
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_05;
  }
  else {
    Robot::Move(robot,method_03);
    pTVar5 = robot->timeMgr;
  }
  pNVar6 = robot->network;
  if (pTVar5 == (TimeManager *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_06;
  }
  TimeManager::RobotLoop(pTVar5,pNVar6,(void *)0x0);
  Robot::UpdateEnemy(robot,method_05);
  UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x42200000);
  return;
}
