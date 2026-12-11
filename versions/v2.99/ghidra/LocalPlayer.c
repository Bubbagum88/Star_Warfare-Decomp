// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LocalPlayer__RecoveHP (LocalPlayer_o* __this, float recoveryRate, const MethodInfo* method);
// RVA 0x1ec9c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::RecoveHP(LocalPlayer *__this,float recoveryRate,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void LocalPlayer__PowerUp (LocalPlayer_o* __this, bool enable, int32_t initialSkillIndex, const MethodInfo* method);
// RVA 0x20bd0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PowerUp(LocalPlayer *__this,bool enable,int initialSkillIndex,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__ImpactWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20c098

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ImpactWave(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__TrackWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20caac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::TrackWave(LocalPlayer *__this,void *method)

{
  int in_r2;
  
  *(int *)((in_r2 >> 2) * 2) = in_r2 >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__GravityForce (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20d3c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::GravityForce(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__ChangeWeaponInBag (LocalPlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x20d904

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ChangeWeaponInBag(LocalPlayer *__this,int bagIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__CheckAttackShiled (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20daac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckAttackShiled(LocalPlayer *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x21dab2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(LocalPlayer **)((int)&__this->klass + in_r3) = __this;
    software_interrupt(0xf0);
    unaff_r4 = 0xe5900000;
    __this = (LocalPlayer *)0xe1a00005;
  } while( true );
}



// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x20e2e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Loop(LocalPlayer *__this,float deltaTime,void *method)

{
  int in_r3;
  
  *(short *)(in_r3 + 0x1c) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SendInput (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20e76c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendInput(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20eb5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendVerifyData(LocalPlayer *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) + -0x1db4af98) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SendTransform (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x211b74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendTransform(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x211e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckHPRecovery(LocalPlayer *__this,void *method)

{
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0x1d) = (char)*(undefined2 *)&__this->cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SendShootDir (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendShootDir(LocalPlayer *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x11) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__PlayAnimation (LocalPlayer_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x2121f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PlayAnimation(LocalPlayer *__this,System_String *name,int mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LocalPlayer__IsLocal (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::IsLocal(LocalPlayer *__this,void *method)

{
  if (((uint)__this & 0x40000000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)&__this->playerTransform + 2) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__OnDead (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::OnDead(LocalPlayer *__this,void *method)

{
  uRame590000e = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LocalPlayer__CheckLose (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x2123b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::CheckLose(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LocalPlayer__StartWaitRebirth (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x2123e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::StartWaitRebirth(LocalPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LocalPlayer__DeadAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::DeadAnimationCompleted(LocalPlayer *__this,void *method)

{
  uRamf8e80400 = 0xfc740200;
  software_bkpt(0x70);
  software_bkpt(8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LocalPlayer__WinAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x2124b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::WinAnimationCompleted(LocalPlayer *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x11) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SendRebirthRequest (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x2124d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendRebirthRequest(LocalPlayer *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,1,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SetAimEnemy (LocalPlayer_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x21308c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimEnemy(LocalPlayer *__this,Enemy *enemy,void *method)

{
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  pvRam00000078 = enemy->monitor;
  iRam0000007c = unaff_r7 >> 5;
  pURam00000080 = enemy->enemyObject;
  uRam00000084 = unaff_r6;
  uRam00000088 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x213094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimPlayer(LocalPlayer *__this,RemotePlayer *rPlayer,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *unaff_r6;
  int unaff_r7;
  UnityEngine_CharacterController *in_r12;
  
  pUVar1 = rPlayer->playerObj;
  __this->klass = rPlayer->monitor;
  __this->monitor = (void *)(unaff_r7 >> 5);
  __this->playerObj = pUVar1;
  __this->playerTransform = unaff_r6;
  __this->cc = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



