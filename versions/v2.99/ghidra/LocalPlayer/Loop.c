// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x20e2e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Loop(LocalPlayer *__this,float deltaTime,void *method)

{
  bool bVar1;
  InputController *__this_00;
  int iVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  PlayerState *pPVar5;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *__this_02;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *extraout_r1_01;
  void *method_02;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar6;
  void *method_03;
  Weapon *pWVar7;
  Timer *pTVar8;
  
  if (cRam00e725a3 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19bb);
    cRam00e725a3 = '\x01';
  }
  Player::Loop((Player *)__this,deltaTime,method);
  __this_00 = Player::get_inputController((Player *)__this,(void *)0x0);
  pvVar6 = extraout_r1;
  if (__this_00 == (InputController *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r1_00;
  }
  InputController::Process(__this_00,pvVar6);
  pWVar7 = __this->weapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pWVar7->klass + 0xe4))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  if (iVar2 != __this->lastWT) {
    pWVar7 = __this->weapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pWVar7->klass + 0xe4))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    __this->lastWT = iVar2;
  }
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
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (bVar1) {
    SendInput(__this,method_00);
    SendVerifyData(__this,method_01);
  }
  pPVar5 = Player::get_State((Player *)__this,(void *)0x0);
  if (pPVar5 == (PlayerState *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pPVar5->klass + 0xd4))
            (pPVar5,__this,method,*(undefined4 *)((int)pPVar5->klass + 0xd8));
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
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  pvVar6 = extraout_r1_01;
  if ((bVar1) &&
     (bVar1 = Player::InPlayingState((Player *)__this,(void *)0x0), pvVar6 = method_02, bVar1)) {
    SendTransform(__this,method_02);
    pvVar6 = extraout_r1_02;
  }
  CheckHPRecovery(__this,pvVar6);
  pTVar8 = __this->uploadScoreTimer;
  if (pTVar8 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar8,(void *)0x0);
  pvVar6 = extraout_r1_03;
  if (bVar1) {
    Player::UploadStatistaic((Player *)__this,(void *)0x0);
    pTVar8 = __this->uploadScoreTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar8,(void *)0x0);
    pvVar6 = extraout_r1_04;
  }
  CheckAttackShiled(__this,pvVar6);
  pWVar7 = __this->weapon;
  if (pWVar7 != (Weapon *)0x0) {
    iVar2 = (**(code **)((int)pWVar7->klass + 0xe4))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    if (iVar2 != 0x15) {
      pWVar7 = __this->weapon;
      if (pWVar7 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)((int)pWVar7->klass + 0xe4))
                        (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
      if (iVar2 != 0x18) {
        pWVar7 = __this->weapon;
        if (pWVar7 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = (**(code **)((int)pWVar7->klass + 0xe4))
                          (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
        if (iVar2 != 0x2b) goto LAB_0021e5f4;
      }
    }
    pWVar7 = __this->weapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pWVar7->klass + 0x13c))
              (pWVar7,method,*(undefined4 *)((int)pWVar7->klass + 0x140));
  }
LAB_0021e5f4:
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
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (bVar1) {
    SendShootDir(__this,method_03);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetCamera(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this_02 == (ThirdPersonStandardCameraScript *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_AngelV(__this_02,(void *)0x0);
    __this-><AngleV>k__BackingField = extraout_r0;
    return;
  }
  return;
}
