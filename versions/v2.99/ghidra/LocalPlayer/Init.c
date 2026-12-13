// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__Init (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20b63c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Init(LocalPlayer *__this,void *method)

{
  bool bVar1;
  InputController *__this_00;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  Lobby *pLVar4;
  int iVar5;
  float extraout_r0;
  GameMode *pGVar6;
  float extraout_r0_00;
  GameWorld *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  Timer *pTVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  UserState *pUVar10;
  PlayerSkill *pPVar11;
  float fVar12;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar13 [12];
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  ulonglong uVar14;
  void *apvStack_24 [3];
  
  if (cRam00e7259f == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x19ba);
    in_q0._4_8_ = extraout_var;
    cRam00e7259f = '\x01';
  }
  Player::InitSkills((Player *)__this,(void *)0x0);
  Player::Init((Player *)__this,(void *)0x0);
  __this_00 = Player::get_inputController((Player *)__this,(void *)0x0);
  method_00 = extraout_r1;
  if (__this_00 == (InputController *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
    method_00 = extraout_r1_00;
  }
  InputController::Init(__this_00,method_00);
  pTVar7 = __this->sendingTimer;
  if (pTVar7 == (Timer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_01;
  }
  Timer::SetTimer(pTVar7,in_q0._0_4_,true,(void *)0x0);
  pTVar7 = __this->sendingShootDirTimer;
  if (pTVar7 == (Timer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_02;
  }
  Timer::SetTimer(pTVar7,in_q0._0_4_,false,(void *)0x0);
  fVar12 = in_q0._0_4_;
  pTVar7 = __this->sendingVerifyTimer;
  if (pTVar7 == (Timer *)0x0) {
    fVar12 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar7,fVar12,false,(void *)0x1);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  __this->networkMgr = pNVar3;
  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
     (uVar14 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
     *(int *)(_DAT_00e65014 + 0x60) == 0)) {
    uVar14 = func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Player::SetUserID((Player *)__this,pLVar4->channelID,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e709f8,(void *)0x0);
  (**(code **)((int)__this->klass + 0x104))
            (__this,pSVar8,2,*(undefined4 *)((int)__this->klass + 0x108));
  pSVar8 = System.String::Concat
                     ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50),
                      _DAT_00e709f8,(void *)0x0);
  (**(code **)((int)__this->klass + 0x104))
            (__this,pSVar8,2,*(undefined4 *)((int)__this->klass + 0x108));
  pUVar9 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar8,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_03;
      value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar9,value,apvStack_24[0]);
  }
  iVar5 = Player::get_MaxHp((Player *)__this,(void *)0x0);
  pPVar11 = __this->playerSkill;
  if (pPVar11 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar11,0,(void *)0x0);
  Player::set_MaxHp((Player *)__this,(int)extraout_r0 + iVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar6,(void *)0x0);
  if (bVar1) {
    iVar5 = Player::get_MaxHp((Player *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = VSMath::GetHpInVS((void *)0x0,iVar5,(void *)0x0);
    Player::set_MaxHp((Player *)__this,iVar5,(void *)0x0);
  }
  iVar5 = Player::get_MaxHp((Player *)__this,(void *)0x0);
  Player::set_Hp((Player *)__this,iVar5,(void *)0x0);
  pPVar11 = __this->playerSkill;
  if (pPVar11 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_4_ = PlayerSkill::GetSkill(pPVar11,2,(void *)0x0);
  auVar13._4_8_ = extraout_var_04;
  __this->speedBooth = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar13._0_4_ = (float)func_0x00ba83b8();
    auVar13._4_8_ = extraout_var_05;
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    auVar13._0_4_ = (float)func_0x00bbf674();
    auVar13._4_8_ = extraout_var_06;
  }
  pGVar6 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    auVar13._0_4_ = (float)func_0x00bbf674();
    auVar13._4_8_ = extraout_var_07;
  }
  bVar1 = GameMode::IsSingle(pGVar6,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar13._0_4_ = (float)func_0x00ba83b8();
      auVar13._4_8_ = extraout_var_08;
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      auVar13._0_4_ = (float)func_0x00bbf674();
      auVar13._4_8_ = extraout_var_09;
    }
    __this_01 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      auVar13._0_4_ = (float)func_0x00bbf674();
      auVar13._4_8_ = extraout_var_10;
    }
    GameWorld::CreateTeamSkills(__this_01,(void *)0x0);
  }
  pTVar7 = __this->hpRecoveryTimer;
  if (pTVar7 == (Timer *)0x0) {
    auVar13._0_4_ = (float)func_0x00bbf674();
    auVar13._4_8_ = extraout_var_11;
  }
  Timer::SetTimer(pTVar7,auVar13._0_4_,false,(void *)0x0);
  pTVar7 = __this->uploadScoreTimer;
  if (pTVar7 == (Timer *)0x0) {
    auVar13._0_4_ = (float)func_0x00bbf674();
    auVar13._4_8_ = extraout_var_12;
  }
  Timer::SetTimer(pTVar7,auVar13._0_4_,false,(void *)0x0);
  fVar12 = auVar13._0_4_;
  pTVar7 = __this->attackShiledTimer;
  if (pTVar7 == (Timer *)0x0) {
    fVar12 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar7,fVar12,false,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::get_Enegy(pUVar10,(void *)0x0);
  if (iVar5 < 500) {
    pUVar10 = __this->userState;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar10,500,(void *)0x0);
  }
  return;
}
