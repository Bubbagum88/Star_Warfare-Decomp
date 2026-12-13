// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot___ctor (Robot_o* __this, const MethodInfo* method);
// RVA 0x39b92c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::_ctor(Robot *__this,void *method)

{
  TimeManager *pTVar1;
  GameApp *__this_00;
  Lobby *pLVar2;
  UnityEngine_GameObject *__this_01;
  InputInfo *__this_02;
  System_Collections_Hashtable *__this_03;
  Timer *pTVar3;
  RobotState *pRVar4;
  float extraout_s0;
  float fVar5;
  float extraout_s0_00;
  float extraout_s0_01;
  
  if (cRam00e72bcd == '\0') {
    func_0x00b9583c(0x22f2);
    cRam00e72bcd = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->userName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pTVar1 = (TimeManager *)func_0x00bcd2dc(_DAT_00e65a64);
  TimeManager::_ctor(pTVar1,(void *)0x0);
  __this->timeMgr = pTVar1;
  __this_00 = (GameApp *)func_0x00bcd2dc(_DAT_00e64fbc);
  GameApp::_ctor(__this_00,(void *)0x0);
  __this->gameApp = __this_00;
  pLVar2 = (Lobby *)func_0x00bcd2dc(_DAT_00e65014);
  Lobby::_ctor(pLVar2,(void *)0x0);
  __this->lobby = pLVar2;
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_01,(void *)0x0);
  __this->o = __this_01;
  __this_02 = (InputInfo *)func_0x00bcd2dc(_DAT_00e655a8);
  InputInfo::_ctor(__this_02,(void *)0x0);
  __this->inputInfo = __this_02;
  __this_03 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_03,(void *)0x0);
  __this->enemyList = __this_03;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->spawnEnemyTimer = pTVar3;
  __this->maxPlayer = 3;
  pRVar4 = (RobotState *)func_0x00bcd2dc(_DAT_00e65a68);
  RobotState::_ctor(pRVar4,(void *)0x0);
  __this->IdleState = pRVar4;
  pRVar4 = (RobotState *)func_0x00bcd2dc(_DAT_00e65a6c);
  RobotState::_ctor(pRVar4,(void *)0x0);
  __this->MasterInRoomState = pRVar4;
  pRVar4 = (RobotState *)func_0x00bcd2dc(_DAT_00e65a70);
  RobotState::_ctor(pRVar4,(void *)0x0);
  __this->InRoomState = pRVar4;
  pRVar4 = (RobotState *)func_0x00bcd2dc(_DAT_00e65a74);
  RobotState::_ctor(pRVar4,(void *)0x0);
  __this->PlayingState = pRVar4;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->sendingTimer = pTVar3;
  System.Object::_ctor(__this,(void *)0x0);
  pTVar1 = __this->timeMgr;
  if (pTVar1 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Init(pTVar1,(void *)0x0);
  pTVar1 = __this->timeMgr;
  if (pTVar1 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::setMaxLoopTimes(pTVar1,-1,(void *)0x0);
  pTVar1 = __this->timeMgr;
  fVar5 = extraout_s0;
  if (pTVar1 == (TimeManager *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  TimeManager::setPeriod(pTVar1,fVar5,(void *)0x3f800000);
  __this->State = __this->IdleState;
  pTVar3 = __this->spawnEnemyTimer;
  fVar5 = extraout_s0_00;
  if (pTVar3 == (Timer *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar3,fVar5,false,(void *)0x0);
  pTVar3 = __this->sendingTimer;
  fVar5 = extraout_s0_01;
  if (pTVar3 == (Timer *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar3,fVar5,true,(void *)0x0);
  pLVar2 = __this->lobby;
  if (pLVar2 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pLVar2-><IsMasterPlayer>k__BackingField = false;
  return;
}
