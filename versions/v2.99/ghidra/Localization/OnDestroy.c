// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__OnDestroy (Localization_o* __this, const MethodInfo* method);
// RVA 0x20b178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnDestroy(Localization *__this,void *method)

{
  UserState *pUVar1;
  PlayerSkill *pPVar2;
  Timer *pTVar3;
  bool bVar4;
  InputController *__this_00;
  GameApp *pGVar5;
  Lobby *pLVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  float extraout_r0;
  GameMode *pGVar9;
  undefined4 extraout_r0_00;
  GameWorld *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *pSVar10;
  void *in_r12;
  float fVar11;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar12 [12];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  ulonglong uVar13;
  void *pvStack_c;
  
  pvStack_c = in_r12;
  __this_00 = Player::get_inputController((Player *)__this,method);
  method_00 = extraout_r1;
  if (__this_00 == (InputController *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var;
    method_00 = extraout_r1_00;
  }
  InputController::Init(__this_00,method_00);
  pTVar3 = pTRame1a01154;
  if (pTRame1a01154 == (Timer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
  }
  Timer::SetTimer(pTVar3,in_q0._0_4_,true,(void *)0x0);
  pTVar3 = pTRame1a01158;
  if (pTRame1a01158 == (Timer *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_01;
  }
  Timer::SetTimer(pTVar3,in_q0._0_4_,false,(void *)0x0);
  pTVar3 = pTRame1a0115c;
  fVar11 = in_q0._0_4_;
  if (pTRame1a0115c == (Timer *)0x0) {
    fVar11 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar3,fVar11,false,(void *)0x1);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNRame1a01160 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
  uVar13 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
     (uVar13 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
     *(int *)(_DAT_00e65014 + 0x60) == 0)) {
    uVar13 = func_0x00ba83b8();
  }
  pLVar6 = Lobby::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
  if (pLVar6 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Player::SetUserID((Player *)0xe1a01000,pLVar6->channelID,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,_DAT_00e709f8,(void *)0x0);
  (**(code **)(iRame1a01000 + 0x104))(0xe1a01000,pSVar10,2,*(undefined4 *)(iRame1a01000 + 0x108));
  pSVar10 = System.String::Concat
                      ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50),
                       _DAT_00e709f8,(void *)0x0);
  (**(code **)(iRame1a01000 + 0x104))(0xe1a01000,pSVar10,2,*(undefined4 *)(iRame1a01000 + 0x108));
  pUVar7 = pURame1a0100c;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,pSVar10,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(&pvStack_c,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_02;
      value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar7,value,pvStack_c);
  }
  iVar8 = Player::get_MaxHp((Player *)0xe1a01000,(void *)0x0);
  pPVar2 = pPRame1a0105c;
  if (pPRame1a0105c == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar2,0,(void *)0x0);
  Player::set_MaxHp((Player *)0xe1a01000,(int)extraout_r0 + iVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar9 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = GameMode::IsVSMode(pGVar9,(void *)0x0);
  if (bVar4) {
    iVar8 = Player::get_MaxHp((Player *)0xe1a01000,(void *)0x0);
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = VSMath::GetHpInVS((void *)0x0,iVar8,(void *)0x0);
    Player::set_MaxHp((Player *)0xe1a01000,iVar8,(void *)0x0);
  }
  iVar8 = Player::get_MaxHp((Player *)0xe1a01000,(void *)0x0);
  Player::set_Hp((Player *)0xe1a01000,iVar8,(void *)0x0);
  pPVar2 = pPRame1a0105c;
  if (pPRame1a0105c == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  auVar12._0_4_ = PlayerSkill::GetSkill(pPVar2,2,(void *)0x0);
  auVar12._4_8_ = extraout_var_03;
  uRame1a01060 = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar12._0_4_ = (float)func_0x00ba83b8();
    auVar12._4_8_ = extraout_var_04;
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_05;
  }
  pGVar9 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar9 == (GameMode *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_06;
  }
  bVar4 = GameMode::IsSingle(pGVar9,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar12._0_4_ = (float)func_0x00ba83b8();
      auVar12._4_8_ = extraout_var_07;
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      auVar12._0_4_ = (float)func_0x00bbf674();
      auVar12._4_8_ = extraout_var_08;
    }
    __this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      auVar12._0_4_ = (float)func_0x00bbf674();
      auVar12._4_8_ = extraout_var_09;
    }
    GameWorld::CreateTeamSkills(__this_01,(void *)0x0);
  }
  pTVar3 = pTRame1a0116c;
  if (pTRame1a0116c == (Timer *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_10;
  }
  Timer::SetTimer(pTVar3,auVar12._0_4_,false,(void *)0x0);
  pTVar3 = pTRame1a01170;
  if (pTRame1a01170 == (Timer *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_11;
  }
  Timer::SetTimer(pTVar3,auVar12._0_4_,false,(void *)0x0);
  pTVar3 = pTRame1a01174;
  fVar11 = auVar12._0_4_;
  if (pTRame1a01174 == (Timer *)0x0) {
    fVar11 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar3,fVar11,false,(void *)0x0);
  pUVar1 = pURame1a0102c;
  if (pURame1a0102c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = UserState::get_Enegy(pUVar1,(void *)0x0);
  pUVar1 = pURame1a0102c;
  if (iVar8 < 500) {
    if (pURame1a0102c == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar1,500,(void *)0x0);
  }
  return;
}
