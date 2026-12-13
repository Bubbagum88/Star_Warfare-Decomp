// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Localization__Localize (Il2CppObject* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x20b370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Localize(void *__this,System_String *key,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  GameApp *pGVar3;
  GameMode *pGVar4;
  float extraout_r0_00;
  GameWorld *__this_00;
  System_String *extraout_r0_01;
  Player *unaff_r4;
  UnityEngine_Transform *pUVar5;
  Timer *pTVar6;
  Weapon *__this_01;
  UserState *pUVar7;
  System_String *pSVar8;
  PlayerSkill *pPVar9;
  void *in_r12;
  float interval;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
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
  (**(code **)(LocalPlayer::_ctor + 0x104))();
  pUVar5 = unaff_r4->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,pSVar8,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Vector3::get_zero(&pvStack_c,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value,pvStack_c);
  }
  iVar2 = Player::get_MaxHp(unaff_r4,(void *)0x0);
  pPVar9 = unaff_r4->playerSkill;
  if (pPVar9 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar9,0,(void *)0x0);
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
  pPVar9 = unaff_r4->playerSkill;
  if (pPVar9 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  auVar10._0_4_ = PlayerSkill::GetSkill(pPVar9,2,(void *)0x0);
  auVar10._4_8_ = extraout_var_00;
  unaff_r4->speedBooth = extraout_r0_00;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar10._0_4_ = (float)func_0x00ba83b8();
    auVar10._4_8_ = extraout_var_01;
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    auVar10._0_4_ = (float)func_0x00bbf674();
    auVar10._4_8_ = extraout_var_02;
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    auVar10._0_4_ = (float)func_0x00bbf674();
    auVar10._4_8_ = extraout_var_03;
  }
  bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      auVar10._0_4_ = (float)func_0x00ba83b8();
      auVar10._4_8_ = extraout_var_04;
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      auVar10._0_4_ = (float)func_0x00bbf674();
      auVar10._4_8_ = extraout_var_05;
    }
    __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      auVar10._0_4_ = (float)func_0x00bbf674();
      auVar10._4_8_ = extraout_var_06;
    }
    GameWorld::CreateTeamSkills(__this_00,(void *)0x0);
  }
  pTVar6 = (Timer *)unaff_r4[1].userID;
  if (pTVar6 == (Timer *)0x0) {
    auVar10._0_4_ = (float)func_0x00bbf674();
    auVar10._4_8_ = extraout_var_07;
  }
  Timer::SetTimer(pTVar6,auVar10._0_4_,false,(void *)0x0);
  pTVar6 = *(Timer **)&unaff_r4[1].seatID;
  if (pTVar6 == (Timer *)0x0) {
    auVar10._0_4_ = (float)func_0x00bbf674();
    auVar10._4_8_ = extraout_var_08;
  }
  Timer::SetTimer(pTVar6,auVar10._0_4_,false,(void *)0x0);
  interval = auVar10._0_4_;
  __this_01 = unaff_r4[1].weapon;
  if (__this_01 == (Weapon *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer((Timer *)__this_01,interval,false,(void *)0x0);
  pUVar7 = unaff_r4->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = (System_String *)UserState::get_Enegy(pUVar7,(void *)0x0);
  if ((int)pSVar8 < 500) {
    pUVar7 = unaff_r4->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(pUVar7,500,(void *)0x0);
    pSVar8 = extraout_r0_01;
  }
  return pSVar8;
}
