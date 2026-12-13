// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__Init (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20b63c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Init(LocalPlayer *__this,void *method)

{
  UserState *pUVar1;
  Timer *pTVar2;
  bool bVar3;
  GameMode *__this_00;
  GameApp *__this_01;
  GameWorld *__this_02;
  int iVar4;
  GameApp *unaff_r5;
  bool in_ZR;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  float extraout_s0_01;
  float extraout_s0_02;
  
  if (in_ZR) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(unaff_r5,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsSingle(__this_00,(void *)0x0);
  fVar5 = extraout_s0;
  if (bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::CreateTeamSkills(__this_02,(void *)0x0);
    fVar5 = extraout_s0_00;
  }
  pTVar2 = pTRame59f1640;
  if (pTRame59f1640 == (Timer *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar5,false,(void *)0x0);
  pTVar2 = pTRame59f1644;
  fVar5 = extraout_s0_01;
  if (pTRame59f1644 == (Timer *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar5,false,(void *)0x0);
  pTVar2 = pTRame59f1648;
  fVar5 = extraout_s0_02;
  if (pTRame59f1648 == (Timer *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar2,fVar5,false,(void *)0x0);
  pUVar1 = pURame59f1500;
  if (pURame59f1500 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = UserState::get_Enegy(pUVar1,(void *)0x0);
  pUVar1 = pURame59f1500;
  if (iVar4 < 500) {
    if (pURame59f1500 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar1,500,(void *)0x0);
  }
  return;
}
