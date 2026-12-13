// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SendShootDir (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendShootDir(LocalPlayer *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined *puVar2;
  InputController *pIVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *__this_02;
  float extraout_r0_00;
  SendPlayerShootAngleVRequest *__this_03;
  TimerInfo *pTVar4;
  Timer *pTVar5;
  InputInfo *pIVar6;
  NetworkManager *__this_04;
  
  puVar2 = (undefined *)(uint)bRam00e725a9;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x19c1);
    puVar2 = &UNK_00c50511;
    method = (void *)0x1;
    bRam00e725a9 = 1;
  }
  pTVar5 = __this->sendingShootDirTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pIVar3 = Player::get_inputController((Player *)__this,(void *)0x0);
  if (pIVar3 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar6 = pIVar3->inputInfo;
  if (pIVar6 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  if (pIVar6->fire != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetCamera(__this_01,(void *)0x0);
    if (__this_02 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_AngelV(__this_02,(void *)0x0);
    __this_03 = (SendPlayerShootAngleVRequest *)func_0x00bcd2dc(_DAT_00e65678);
    SendPlayerShootAngleVRequest::_ctor(__this_03,(short)(int)extraout_r0_00,(void *)0x0);
    __this_04 = __this->networkMgr;
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
  }
  pTVar5 = __this->sendingShootDirTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar4 = pTVar5->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar4 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar4->lastDoTime = extraout_r0;
  return;
}
