// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x211e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckHPRecovery(LocalPlayer *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined *puVar2;
  float extraout_r0_00;
  GameApp *pGVar3;
  GameWorld *__this_00;
  TeamSkill *pTVar4;
  GameMode *__this_01;
  void *extraout_r0_01;
  TimerInfo *pTVar5;
  Timer *pTVar6;
  PlayerSkill *__this_02;
  float extraout_s0;
  float fVar7;
  void *method_00;
  
  puVar2 = (undefined *)(uint)bRam00e725a4;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x19b7);
    puVar2 = &UNK_00c50700;
    method = (void *)0x1;
    bRam00e725a4 = 1;
  }
  pTVar6 = __this->hpRecoveryTimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar6,(void *)0x0);
  if (bVar1) {
    bVar1 = Player::InPlayingState((Player *)__this,(void *)0x0);
    if (bVar1) {
      __this_02 = __this->playerSkill;
      if (__this_02 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(__this_02,7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pTVar4 = GameWorld::get_TeamSkills(__this_00,(void *)0x0);
      if (pTVar4 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      fVar7 = pTVar4->teamHpRecovery;
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (__this_01 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      method_00 = (void *)(extraout_r0_00 + fVar7);
      bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
      fVar7 = extraout_s0;
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
          fVar7 = (float)func_0x00ba83b8();
        }
        fVar7 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar7,method_00);
        method_00 = extraout_r0_01;
      }
      RecoveHP(__this,fVar7,method_00);
      pTVar6 = __this->hpRecoveryTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      pTVar5 = pTVar6->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar5 == (TimerInfo *)0x0) {
        func_0x00bbf674();
      }
      pTVar5->lastDoTime = extraout_r0;
      return;
    }
  }
  return;
}
