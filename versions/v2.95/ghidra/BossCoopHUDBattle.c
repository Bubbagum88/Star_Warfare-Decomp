// BossCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BossCoopHUDBattle___ctor (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229160

int BossCoopHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void BossCoopHUDBattle__OnCreate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229170

undefined4 BossCoopHUDBattle::OnCreate(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  iVar5 = (int)register0x00000054 + -8;
  if (cRam0141e878 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar1;
    cRam0141e878 = '\x01';
  }
  CoopHUDBattle::OnCreate(param_1);
  uVar1 = GameSubUI::GetGameUI(param_1,0);
  iVar2 = func_0x001ce94c(uVar1,*(undefined4 *)PTR_DAT_0127edc0);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x4c);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    param_1 = unaff_r4;
    iVar5 = unaff_r7;
code_r0x004f1120:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = iVar5;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = param_1;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam01423e94)(iVar3,1);
    return uVar1;
  }
  iVar3 = func_0x00e899f0();
  uStack_14 = 0x22d1d9;
  uStack_1c = 0x141e878;
  if (cRam0141e88c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar1;
    cRam0141e88c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetUserState(iVar2,0);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
      uVar1 = GameWorld::GetPlayer(iVar2,0);
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
      uVar1 = GameSubUI::GetGameUI(iVar3,0);
      iVar4 = func_0x001ce94c(uVar1,*(undefined4 *)PTR_DAT_0127edc0);
      *(int *)(iVar3 + 0x20) = iVar4;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x54);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar4 = *(int *)(iVar3 + 0x20);
        iVar2 = 0;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x5c);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar4 = *(int *)(iVar3 + 0x20);
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(iVar4 + 0x6c);
          }
          if (iVar4 != 0 && iVar2 != 0) {
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            CoopHUDBattle::InitEnergyMax(iVar3);
            iVar2 = GameApp::GetInstance(0,0);
            if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
              iVar2 = GameMode::IsCoopMode(iVar2,0);
              iVar3 = *(int *)(iVar3 + 0x20);
              if (iVar3 != 0) {
                if (iVar2 == 1) {
                  iVar3 = *(int *)(iVar3 + 0x3c);
                }
                else {
                  iVar3 = *(int *)(iVar3 + 0x40);
                }
                if (iVar3 != 0) {
                  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
                  unaff_r5 = uStack_1c;
                  unaff_lr = uStack_14;
                  goto code_r0x004f1120;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  return *(undefined4 *)(iVar5 + 0x4c);
}



// void BossCoopHUDBattle__OnUpdate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229308

int BossCoopHUDBattle::OnUpdate(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d16;
  undefined8 in_d18;
  
  CoopHUDBattle::OnUpdate();
  if (cRam0141e87c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e87c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    iVar1 = GameWorld::GetBoss(iVar1,0,0);
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar1 != 0) {
      uVar3 = Enemy::get_HP(iVar1,0);
      uVar4 = Enemy::get_MaxHP(iVar1,0);
      if (iVar2 != 0) {
        in_d16 = CONCAT44(uVar4,uVar4);
        in_d18 = CONCAT44(uVar3,uVar3);
      }
      uVar5 = FixedToFP(in_d16,0,0,0,0x20);
      uVar6 = FixedToFP(in_d18,0,0,0,0x20);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x4c) = (float)uVar6 / (float)uVar5;
        return iVar2;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar2;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar2 + 0x50);
  return iVar1;
}



// void BossCoopHUDBattle__UpdateBossHp (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229348

int BossCoopHUDBattle::UpdateBossHp(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d16;
  undefined8 in_d18;
  
  if (cRam0141e87c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e87c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    iVar1 = GameWorld::GetBoss(iVar1,0,0);
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar1 != 0) {
      uVar3 = Enemy::get_HP(iVar1,0);
      uVar4 = Enemy::get_MaxHP(iVar1,0);
      if (iVar2 != 0) {
        in_d16 = CONCAT44(uVar4,uVar4);
        in_d18 = CONCAT44(uVar3,uVar3);
      }
      uVar5 = FixedToFP(in_d16,0,0,0,0x20);
      uVar6 = FixedToFP(in_d18,0,0,0,0x20);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x4c) = (float)uVar6 / (float)uVar5;
        return iVar2;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar2;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar2 + 0x50);
  return iVar1;
}



