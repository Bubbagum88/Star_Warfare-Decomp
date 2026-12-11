// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Localization_o* Localization__get_instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1fd348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Localization * Localization::get_instance(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Localization__get_currentLanguage (Localization_o* __this, const MethodInfo* method);
// RVA 0x1fd5c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::get_currentLanguage(Localization *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Localization__set_currentLanguage (Localization_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1fd684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::set_currentLanguage(Localization *__this,System_String *value,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *in_r3 = __this;
  in_r3[1] = value;
  in_r3[2] = in_r3;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = 0xed941a02;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Localization___ctor (Localization_o* __this, const MethodInfo* method);
// RVA 0x20ace4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::_ctor(Localization *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Localization__Load (Localization_o* __this, UnityEngine_TextAsset_o* asset, const MethodInfo* method);
// RVA 0x20ad84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Load(Localization *__this,UnityEngine_TextAsset *asset,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Localization__Awake (Localization_o* __this, const MethodInfo* method);
// RVA 0x20ae9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::Awake(Localization *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Localization__OnEnable (Localization_o* __this, const MethodInfo* method);
// RVA 0x20b0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnEnable(Localization *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  UserState *__this_00;
  UserState *unaff_r5;
  
  func_0x00bbf674(_OnDestroy);
  iVar1 = UserState::get_Enegy(unaff_r5,(void *)0x0);
  if (iVar1 < 500) {
    __this_00 = *(UserState **)(unaff_r4 + 0x2c);
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(__this_00,500,(void *)0x0);
  }
  return;
}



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



