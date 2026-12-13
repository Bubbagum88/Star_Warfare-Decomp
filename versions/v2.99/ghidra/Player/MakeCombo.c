// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__MakeCombo (Player_o* __this, const MethodInfo* method);
// RVA 0x2facec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::MakeCombo(Player *__this,void *method)

{
  AchievementState *__this_00;
  undefined4 uVar1;
  uint uVar2;
  void *method_00;
  void *pvVar3;
  Timer *__this_01;
  UserState *__this_02;
  int iVar4;
  bool bVar5;
  
  __this->combo = __this->combo + 1;
  __this_01 = __this->comboTimer;
  if (__this_01 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(__this_01,(void *)0x0);
  if (__this->maxCombo < __this->combo) {
    __this->maxCombo = __this->combo;
  }
  __this_02 = __this->userState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UserState::get_Achievement(__this_02,(void *)0x0);
  pvVar3 = (void *)__this->combo;
  if (__this_00 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  if (__this_00->combo < (int)pvVar3) {
    __this_00->combo = (int)pvVar3;
  }
  AchievementState::CheckAchievement_Combo(__this_00,pvVar3);
  AchievementState::CheckAchievement_OverHeated(__this_00,method_00);
  pvVar3 = __this_00->acheivements;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar4 = *(int *)((int)pvVar3 + 0x5c);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  uVar2 = (uint)*(byte *)(iVar4 + 0xd);
  bVar5 = uVar2 == 0;
  if (bVar5) {
    uVar2 = __this_00->combo;
  }
  if (bVar5 && uVar2 == 10) {
    pvVar3 = __this_00->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x5c);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = 1;
    pvVar3 = __this_00->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x14) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x5c);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xd) = 1;
  }
  return;
}
