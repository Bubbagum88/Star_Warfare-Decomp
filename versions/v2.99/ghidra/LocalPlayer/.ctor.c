// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer___ctor (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20b430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::_ctor(LocalPlayer *__this,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  GameApp *pGVar3;
  GameMode *pGVar4;
  float extraout_r0_00;
  GameWorld *__this_00;
  Player *unaff_r4;
  UnityEngine_Object *unaff_r5;
  Timer *pTVar5;
  Weapon *__this_01;
  UserState *pUVar6;
  PlayerSkill *pPVar7;
  void *in_r12;
  float interval;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar8 [12];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  void *pvStack_c;
  
  pvStack_c = in_r12;
  func_0x00ba83b8(0xe59f04dc);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(&pvStack_c,(void *)0x0);
    if (unaff_r5 == (UnityEngine_Object *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition((UnityEngine_Transform *)unaff_r5,value,pvStack_c);
  }
  iVar2 = Player::get_MaxHp(unaff_r4,(void *)0x0);
  pPVar7 = unaff_r4->playerSkill;
  if (pPVar7 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar7,0,(void *)0x0);
  Player::set_MaxHp(unaff_r4,(int)extraout_r0 + iVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar4,(void *)0x0);
  if (bVar1) {
    iVar2 = Player::get_MaxHp(unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = VSMath::GetHpInVS((void *)0x0,iVar2,(void *)0x0);
    Player::set_MaxHp(unaff_r4,iVar2,(void *)0x0);
  }
  iVar2 = Player::get_MaxHp(unaff_r4,(void *)0x0);
  Player::set_Hp(unaff_r4,iVar2,(void *)0x0);
  pPVar7 = unaff_r4->playerSkill;
  if (pPVar7 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  auVar8._0_4_ = PlayerSkill::GetSkill(pPVar7,2,(void *)0x0);
  auVar8._4_8_ = extraout_var_00;
  unaff_r4->speedBooth = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar8._0_4_ = (float)func_0x00ba83b8();
    auVar8._4_8_ = extraout_var_01;
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    auVar8._0_4_ = (float)func_0x00bbf674();
    auVar8._4_8_ = extraout_var_02;
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    auVar8._0_4_ = (float)func_0x00bbf674();
    auVar8._4_8_ = extraout_var_03;
  }
  bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar8._0_4_ = (float)func_0x00ba83b8();
      auVar8._4_8_ = extraout_var_04;
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      auVar8._0_4_ = (float)func_0x00bbf674();
      auVar8._4_8_ = extraout_var_05;
    }
    __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      auVar8._0_4_ = (float)func_0x00bbf674();
      auVar8._4_8_ = extraout_var_06;
    }
    GameWorld::CreateTeamSkills(__this_00,(void *)0x0);
  }
  pTVar5 = (Timer *)unaff_r4[1].userID;
  if (pTVar5 == (Timer *)0x0) {
    auVar8._0_4_ = (float)func_0x00bbf674();
    auVar8._4_8_ = extraout_var_07;
  }
  Timer::SetTimer(pTVar5,auVar8._0_4_,false,(void *)0x0);
  pTVar5 = *(Timer **)&unaff_r4[1].seatID;
  if (pTVar5 == (Timer *)0x0) {
    auVar8._0_4_ = (float)func_0x00bbf674();
    auVar8._4_8_ = extraout_var_08;
  }
  Timer::SetTimer(pTVar5,auVar8._0_4_,false,(void *)0x0);
  interval = auVar8._0_4_;
  __this_01 = unaff_r4[1].weapon;
  if (__this_01 == (Weapon *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer((Timer *)__this_01,interval,false,(void *)0x0);
  pUVar6 = unaff_r4->userState;
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::get_Enegy(pUVar6,(void *)0x0);
  if (iVar2 < 500) {
    pUVar6 = unaff_r4->userState;
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar6,500,(void *)0x0);
  }
  return;
}
