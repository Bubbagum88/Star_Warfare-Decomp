// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Localization__Get (Localization_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x20b240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Get(Localization *__this,System_String *key,void *method)

{
  bool bVar1;
  NetworkManager *pNVar2;
  Lobby *pLVar3;
  int iVar4;
  float extraout_r0;
  GameApp *pGVar5;
  GameMode *pGVar6;
  float extraout_r0_00;
  GameWorld *__this_00;
  System_String *extraout_r0_01;
  Player *unaff_r4;
  GameApp *unaff_r5;
  System_String *pSVar7;
  UnityEngine_Transform *pUVar8;
  Timer *pTVar9;
  Weapon *__this_01;
  UserState *pUVar10;
  PlayerSkill *pPVar11;
  void *in_r12;
  float interval;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar12 [12];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  ulonglong uVar13;
  void *pvStack_c;
  
  pvStack_c = in_r12;
  if (unaff_r5 == (GameApp *)0x0) {
    func_0x00bbf674(0xe3a01000);
  }
  pNVar2 = GameApp::GetNetworkManager(unaff_r5,(void *)0x0);
  unaff_r4[1].playerTransform = (UnityEngine_Transform *)pNVar2;
  uVar13 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
     (uVar13 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
     *(int *)(_DAT_00e65014 + 0x60) == 0)) {
    uVar13 = func_0x00ba83b8();
  }
  pLVar3 = Lobby::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
  if (pLVar3 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Player::SetUserID(unaff_r4,pLVar3->channelID,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.String::Concat((void *)0x0,pSVar7,_DAT_00e709f8,(void *)0x0);
  (**(code **)((int)unaff_r4->klass + 0x104))();
  System.String::Concat
            ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50),_DAT_00e709f8,
             (void *)0x0);
  (**(code **)((int)unaff_r4->klass + 0x104))();
  pUVar8 = unaff_r4->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(&pvStack_c,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar8,value,pvStack_c);
  }
  iVar4 = Player::get_MaxHp(unaff_r4,(void *)0x0);
  pPVar11 = unaff_r4->playerSkill;
  if (pPVar11 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar11,0,(void *)0x0);
  Player::set_MaxHp(unaff_r4,(int)extraout_r0 + iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar6,(void *)0x0);
  if (bVar1) {
    iVar4 = Player::get_MaxHp(unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = VSMath::GetHpInVS((void *)0x0,iVar4,(void *)0x0);
    Player::set_MaxHp(unaff_r4,iVar4,(void *)0x0);
  }
  iVar4 = Player::get_MaxHp(unaff_r4,(void *)0x0);
  Player::set_Hp(unaff_r4,iVar4,(void *)0x0);
  pPVar11 = unaff_r4->playerSkill;
  if (pPVar11 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  auVar12._0_4_ = PlayerSkill::GetSkill(pPVar11,2,(void *)0x0);
  auVar12._4_8_ = extraout_var_00;
  unaff_r4->speedBooth = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar12._0_4_ = (float)func_0x00ba83b8();
    auVar12._4_8_ = extraout_var_01;
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_02;
  }
  pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_03;
  }
  bVar1 = GameMode::IsSingle(pGVar6,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar12._0_4_ = (float)func_0x00ba83b8();
      auVar12._4_8_ = extraout_var_04;
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      auVar12._0_4_ = (float)func_0x00bbf674();
      auVar12._4_8_ = extraout_var_05;
    }
    __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      auVar12._0_4_ = (float)func_0x00bbf674();
      auVar12._4_8_ = extraout_var_06;
    }
    GameWorld::CreateTeamSkills(__this_00,(void *)0x0);
  }
  pTVar9 = (Timer *)unaff_r4[1].userID;
  if (pTVar9 == (Timer *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_07;
  }
  Timer::SetTimer(pTVar9,auVar12._0_4_,false,(void *)0x0);
  pTVar9 = *(Timer **)&unaff_r4[1].seatID;
  if (pTVar9 == (Timer *)0x0) {
    auVar12._0_4_ = (float)func_0x00bbf674();
    auVar12._4_8_ = extraout_var_08;
  }
  Timer::SetTimer(pTVar9,auVar12._0_4_,false,(void *)0x0);
  interval = auVar12._0_4_;
  __this_01 = unaff_r4[1].weapon;
  if (__this_01 == (Weapon *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer((Timer *)__this_01,interval,false,(void *)0x0);
  pUVar10 = unaff_r4->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = (System_String *)UserState::get_Enegy(pUVar10,(void *)0x0);
  if ((int)pSVar7 < 500) {
    pUVar10 = unaff_r4->userState;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar10,500,(void *)0x0);
    pSVar7 = extraout_r0_01;
  }
  return pSVar7;
}
